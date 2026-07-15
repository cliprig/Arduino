/*
 * Self-Leveling Platform
 * ----------------------
 * An MPU-6050 measures how the base is tilted; two SG90 servos
 * counter-rotate a top platform to keep it level on two axes
 * (roll = left/right, pitch = front/back).
 *
 * Hardware (all from the parts bin):
 *   - Arduino UNO
 *   - MPU-6050 / GY-521   (I2C)  -- mount this on the BASE (the part you tilt)
 *   - 2x SG90 micro servo
 *
 * Wiring:
 *   MPU-6050  VCC -> 5V,  GND -> GND,  SCL -> A5,  SDA -> A4
 *   Roll  servo signal (orange) -> D9
 *   Pitch servo signal (orange) -> D10
 *   Servo V+  (red)   -> 5V     (external 5V strongly recommended -- see README)
 *   Servo GND (brown) -> GND    (MUST share ground with the UNO)
 *
 * No external libraries needed -- talks to the MPU-6050 over raw I2C.
 * On power-up, hold the whole thing STILL for ~1 second while the
 * gyro calibrates (the servos will snap to center first).
 */

#include <Wire.h>
#include <Servo.h>

const int MPU = 0x68;              // MPU-6050 I2C address

Servo rollServo;                   // counters left/right tilt
Servo pitchServo;                  // counters front/back tilt

// ---------------- tuning knobs ----------------
const float ALPHA        = 0.98;   // complementary filter: how much to trust the gyro
const int   ROLL_PIN     = 9;
const int   PITCH_PIN    = 10;
const int   ROLL_CENTER  = 90;     // servo angle when platform sits level
const int   PITCH_CENTER = 90;
const int   ROLL_SIGN    = 1;      // flip to -1 if it tilts the WRONG way
const int   PITCH_SIGN   = 1;      // flip to -1 if it tilts the WRONG way
const float GAIN         = 1.0;    // >1 = correct harder, <1 = gentler
// ----------------------------------------------

float gyroXoff = 0, gyroYoff = 0;  // gyro zero-rate offsets (found at startup)
float angleX = 0, angleY = 0;      // filtered tilt angles (degrees)
unsigned long lastT = 0;

// Read all 6 accel + 3 gyro values in one I2C burst.
void readRaw(int16_t &ax, int16_t &ay, int16_t &az,
             int16_t &gx, int16_t &gy, int16_t &gz) {
  Wire.beginTransmission(MPU);
  Wire.write(0x3B);                // ACCEL_XOUT_H -- first data register
  Wire.endTransmission(false);
  Wire.requestFrom(MPU, 14, true);
  ax = Wire.read() << 8 | Wire.read();
  ay = Wire.read() << 8 | Wire.read();
  az = Wire.read() << 8 | Wire.read();
  Wire.read(); Wire.read();        // skip the 2 temperature bytes
  gx = Wire.read() << 8 | Wire.read();
  gy = Wire.read() << 8 | Wire.read();
  gz = Wire.read() << 8 | Wire.read();
}

void setup() {
  Wire.begin();
  Wire.beginTransmission(MPU);
  Wire.write(0x6B);                // PWR_MGMT_1
  Wire.write(0);                   // wake the sensor (clears sleep bit)
  Wire.endTransmission(true);

  rollServo.attach(ROLL_PIN);
  pitchServo.attach(PITCH_PIN);
  rollServo.write(ROLL_CENTER);    // snap to center so you can zero the horns
  pitchServo.write(PITCH_CENTER);
  delay(500);

  // Calibrate the gyro -- keep everything still for this second.
  const int N = 200;
  int16_t ax, ay, az, gx, gy, gz;
  for (int i = 0; i < N; i++) {
    readRaw(ax, ay, az, gx, gy, gz);
    gyroXoff += gx;
    gyroYoff += gy;
    delay(3);
  }
  gyroXoff /= N;
  gyroYoff /= N;

  // Seed the starting angle from the accelerometer so we begin level.
  readRaw(ax, ay, az, gx, gy, gz);
  angleX = atan2(ay, az) * 180.0 / PI;
  angleY = atan2(-ax, sqrt((float)ay * ay + (float)az * az)) * 180.0 / PI;

  lastT = micros();
}

void loop() {
  int16_t ax, ay, az, gx, gy, gz;
  readRaw(ax, ay, az, gx, gy, gz);

  // Elapsed time since last loop (seconds) -- needed to integrate the gyro.
  unsigned long now = micros();
  float dt = (now - lastT) / 1000000.0;
  lastT = now;

  // Angle from the accelerometer (absolute, but noisy during motion).
  float accX = atan2(ay, az) * 180.0 / PI;
  float accY = atan2(-ax, sqrt((float)ay * ay + (float)az * az)) * 180.0 / PI;

  // Angular rate from the gyro (smooth, but drifts over time).
  // 131 LSB per deg/s at the default +/-250 deg/s range.
  float rateX = (gx - gyroXoff) / 131.0;
  float rateY = (gy - gyroYoff) / 131.0;

  // Complementary filter: gyro for fast response, accel to kill drift.
  angleX = ALPHA * (angleX + rateX * dt) + (1 - ALPHA) * accX;
  angleY = ALPHA * (angleY + rateY * dt) + (1 - ALPHA) * accY;

  // Command each servo to the opposite of the measured tilt.
  int rollCmd  = ROLL_CENTER  + ROLL_SIGN  * (int)(GAIN * angleX);
  int pitchCmd = PITCH_CENTER + PITCH_SIGN * (int)(GAIN * angleY);
  rollServo.write(constrain(rollCmd, 0, 180));
  pitchServo.write(constrain(pitchCmd, 0, 180));

  delay(10);                       // ~100 updates per second
}
