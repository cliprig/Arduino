# Tech Inventory

> Running catalog of Arduino and small-tech gear. Updated as items are identified.
> Last updated: 2026-07-15 · Batches 1–5 processed (23 photos)

## How to read this
- **Qty** — how many you have (visible in photos so far; update as you find more)
- **Notes** — model/specs, condition, or what it's good for

---

## 1. Microcontrollers & Dev Boards
Arduino boards, ESP32/ESP8266, Raspberry Pi, clones, etc.

| Item | Qty | Notes |
|------|-----|-------|
| Arduino UNO R3 (clone) | 2 | SMD ATmega328P, onboard CH340 USB-serial, USB-B + barrel jack. Fully usable; program via Arduino IDE (may need CH340 driver). |
| Arduino UNO R3 — Freenove | 1 | Socketed (removable) DIP ATmega328P — chip is replaceable if fried. |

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
| Stepper motor — 28BYJ-48 (5V) | 1 | Geared unipolar stepper w/ 5-pin JST lead. Pairs with the ULN2003 driver below. |
| Stepper driver — ULN2003 board | 1 | Plugs the 28BYJ-48 in via 5-pin socket; IN1–IN4 control + 4 status LEDs. 5–12V. Complete stepper set. |
| Servo — TowerPro SG90 (9g) | 2 | Micro hobby servos, ~180°. New/sealed. Power from 5V; small enough to run off the UNO for light loads. |
| Buzzer — active | 1 | Fixed-tone; drive HIGH to beep. |
| Buzzer — passive | 1 | Needs a PWM/tone signal to make sound; can play notes. |
| Relay — HK4100F (5V SPDT) | 1 | Bare relay (not a module). Coil 5V; contacts switch mains-level loads. Needs driver transistor + flyback diode. |

## 4. Displays & Indicators
LCD/OLED/TFT, LED matrices, 7-segment, NeoPixels, single LEDs.

| Item | Qty | Notes |
|------|-----|-------|
| 4-digit 7-segment display | 1 | Marked HS410361K-32. Good for clocks/counters. |
| 1-digit 7-segment display | 1 | Single digit. |
| 10-segment LED bar graph | 1 | Level/VU-meter style indicator. |
| Character LCD — 16×2 (HD44780) | 1 | Blue backlight, 16-pin parallel. Text display. Pair with 74HC595 or a potentiometer for contrast. |
| 8×8 LED dot-matrix | 1 | Scrolling text / animations / mini games. Best driven via MAX7219 (not yet seen) or the 74HC595. |
| 5mm LEDs (red/blue/green/yellow) | several | Assorted diffused LEDs (some in the breadboard project). |

## 5. Communication Modules
WiFi, Bluetooth, RF, GPS, RFID/NFC, Ethernet, LoRa.

| Item | Qty | Notes |
|------|-----|-------|
| Bluetooth serial — HC-05 (ZS-040) | 1 | Classic BT SPP. 3.3V logic (use a divider on RX), 3.6–6V power. Pins: STATE/RXD/TXD/GND/VCC/EN. |
| IR remote (21-button) | 1 | NEC-protocol handheld remote. Needs an IR receiver module (VS1838B/TSOP) to read it — **not yet seen; check bins.** |

## 6. Power
Batteries, holders, regulators, converters, adapters, cables.

| Item | Qty | Notes |
|------|-----|-------|
| 2×AA battery holder (barrel-jack out) | 1 | Outputs ~3V via DC barrel plug. Includes 2× VARTA AA. |
| 9V battery (Andersson) | 1 | Alkaline. |
| 9V battery snap → barrel/leads | 1 | Connector clip for the 9V. |
| DC barrel-jack pigtails/adapters | 2+ | Barrel plug to bare leads / jumper. |
| Breadboard power supply — HW-131 (MB102) | 1 | Clips onto breadboard rails. 6.5–12V barrel or USB in; switchable 3.3V/5V per rail. AMS1117 regulators. |

## 7. Passive Components
Resistors, capacitors, diodes, transistors, potentiometers, crystals.

| Item | Qty | Notes |
|------|-----|-------|
| Resistors — 1kΩ (¼W) | ~10 | On tape strip. Common LED/pull-up value. |
| Resistors — 10kΩ (¼W) | ~10 | On tape strip. Common pull-up/divider value. |
| Rotary potentiometer | 3 | Metal-case, splined shaft. Value TBD (check body — likely 10kΩ). |
| Shift register — SN74HC595N | 1 | TI 8-bit serial-in/parallel-out. Expands output pins; drives LEDs / 7-seg / the 8×8 matrix. (Was "mystery 16-pin IC".) |

## 8. Prototyping & Connectors
Breadboards, jumper wires, headers, perfboard, terminal blocks, buttons/switches.

| Item | Qty | Notes |
|------|-----|-------|
| Breadboard (full-size, 830-pt) | 3 | One has a partial project on it; one half-size also in the pile. Solderless prototyping. |
| Perfboard (~5×7cm, single-sided) | 3 | For soldering projects permanently once proven on breadboard. |
| Matrix keypad — 4×4 membrane | 1 | 16 keys (0-9, A-D, *, #), ribbon+header. Input for codes/menus. |
| Large pushbuttons (red/blue/green) | 3 | Big square tactile buttons. |
| Solid-core jumper wires | several | Pre-formed breadboard jumpers + loose hookup wire. |
| Hookup wire — red, solid-core | ~several m | Spool/bundle. Strip & cut to length for breadboard jumpers. |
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
| DIP IC — 14-pin | 1 | **Still need a clear photo of the top text.** Possibly a quad logic gate or op-amp (e.g. 74-series / LM324). Bottom-right of the group shot. |

_Resolved: the 16-pin DIP was a **SN74HC595N** shift register (now under Passive Components)._
