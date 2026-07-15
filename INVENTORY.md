# Tech Inventory

> Running catalog of Arduino and small-tech gear. Updated as items are identified.
> Last updated: 2026-07-15 · Batches 1–2 processed (10 photos)

## How to read this
- **Qty** — how many you have (visible in photos so far; update as you find more)
- **Notes** — model/specs, condition, or what it's good for

---

## 1. Microcontrollers & Dev Boards
Arduino boards, ESP32/ESP8266, Raspberry Pi, clones, etc.

| Item | Qty | Notes |
|------|-----|-------|
| Arduino UNO R3 (clone) | 2 | SMD ATmega328P, onboard CH340 USB-serial, USB-B + barrel jack. Fully usable; program via Arduino IDE (may need CH340 driver). |

## 2. Sensors
Temp/humidity, motion (PIR), distance, light, IMU, gas, etc.

| Item | Qty | Notes |
|------|-----|-------|
| PIR motion sensor (HC-SR501) | 1 | Detects movement. Adjustable sensitivity + time-delay pots. 5V, digital HIGH on motion. |
| 2-axis joystick module (KY-023) | 1 | Analog X/Y + push-button. Great for menus/robot control. |
| IMU — GY-521 / MPU-6050 | 1 | 6-axis gyro + accelerometer, I²C. Motion/tilt/orientation sensing. 3.3–5V. |

## 3. Actuators & Output
Motors, servos, steppers, relays, buzzers, solenoids.

| Item | Qty | Notes |
|------|-----|-------|
| DC hobby motor (Freenove) | 1 | Small brushed motor. Needs a driver (transistor/H-bridge) — don't drive from a GPIO pin directly. |
| Stepper motor — 28BYJ-48 (5V) | 1 | Geared unipolar stepper w/ 5-pin JST lead. Needs a ULN2003 driver board (not yet seen — check your bins). |
| Servo — TowerPro SG90 (9g) | 2 | Micro hobby servos, ~180°. New/sealed. Power from 5V; small enough to run off the UNO for light loads. |
| Buzzer — active | 1 | Fixed-tone; drive HIGH to beep. |
| Buzzer — passive | 1 | Needs a PWM/tone signal to make sound; can play notes. |

## 4. Displays & Indicators
LCD/OLED/TFT, LED matrices, 7-segment, NeoPixels, single LEDs.

| Item | Qty | Notes |
|------|-----|-------|
| 4-digit 7-segment display | 1 | Marked HS410361K-32. Good for clocks/counters. |
| 1-digit 7-segment display | 1 | Single digit. |
| 10-segment LED bar graph | 1 | Level/VU-meter style indicator. |
| Red LED (5mm) | 1+ | At least one loose; more likely in later batches. |

## 5. Communication Modules
WiFi, Bluetooth, RF, GPS, RFID/NFC, Ethernet, LoRa.

| Item | Qty | Notes |
|------|-----|-------|
| Bluetooth serial — HC-05 (ZS-040) | 1 | Classic BT SPP. 3.3V logic (use a divider on RX), 3.6–6V power. Pins: STATE/RXD/TXD/GND/VCC/EN. |

## 6. Power
Batteries, holders, regulators, converters, adapters, cables.

| Item | Qty | Notes |
|------|-----|-------|
| 2×AA battery holder (barrel-jack out) | 1 | Outputs ~3V via DC barrel plug. Includes 2× VARTA AA. |
| 9V battery (Andersson) | 1 | Alkaline. |
| 9V battery snap → barrel/leads | 1 | Connector clip for the 9V. |
| DC barrel-jack pigtails/adapters | 2+ | Barrel plug to bare leads / jumper. |

## 7. Passive Components
Resistors, capacitors, diodes, transistors, potentiometers, crystals.

| Item | Qty | Notes |
|------|-----|-------|
| Resistors — 1kΩ (¼W) | ~10 | On tape strip. Common LED/pull-up value. |
| Resistors — 10kΩ (¼W) | ~10 | On tape strip. Common pull-up/divider value. |
| Rotary potentiometer | 3 | Metal-case, splined shaft. Value TBD (check body — likely 10kΩ). |

## 8. Prototyping & Connectors
Breadboards, jumper wires, headers, perfboard, terminal blocks, buttons/switches.

| Item | Qty | Notes |
|------|-----|-------|
| Male header strip (40-pin, 0.1") | 1+ | Snap-off breakaway headers. |
| Male jumper wires (M–M) | several | Assorted colors/lengths. |
| RGB LED-strip connectors/pigtails | several | 4-pin clip-on connectors + wire tails for 5050 RGB strip. |

## 9. Tools
Soldering iron, multimeter, wire strippers, etc.

| Item | Qty | Notes |
|------|-----|-------|
| _none yet_ | | |

## 10. Unidentified / Mystery Parts
Stuff we haven't pinned down yet.

| Item | Qty | Notes |
|------|-----|-------|
| DIP IC — 16-pin | 1 | **Need clearer photo of the top text.** Likely a 74HC595 shift register or similar 74-series logic. |
| DIP IC — 14-pin | 1 | **Need clearer photo of the top text.** Possibly quad logic gate or op-amp (e.g. LM324). |
