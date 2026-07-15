# Self-Leveling Platform

A top plate that stays flat no matter how you tilt the base. Tip the whole
rig and the two servos scramble to keep the platform level — put a marble or
a full shot glass on top and watch it hold steady.

**How it works:** the MPU-6050 senses how far the base is tilted (roll +
pitch). A *complementary filter* fuses its accelerometer (knows "down" but
noisy) with its gyroscope (smooth but drifts) into a clean tilt angle. Two
SG90 servos then rotate the platform by the opposite amount, cancelling the
tilt.

---

## Parts (all from your bin)

| Part | Qty | Role |
|------|-----|------|
| Arduino UNO | 1 | Brain |
| MPU-6050 / GY-521 | 1 | Tilt sensor (mount on the **base**) |
| SG90 micro servo | 2 | One for roll, one for pitch |
| Breadboard + jumpers | — | Wiring |
| HW-131 power module + 9V battery | 1 | Separate 5V for the servos (recommended) |

## Wiring

```
MPU-6050            Arduino UNO
  VCC  ------------- 5V
  GND  ------------- GND
  SCL  ------------- A5
  SDA  ------------- A4

Roll servo  signal - D9
Pitch servo signal - D10

Both servos  V+ (red)   - 5V   (see Power note)
Both servos  GND (brown)- GND  (shared with UNO — required!)
```

The MPU-6050's other pins (XDA, XCL, AD0, INT) are left unconnected.

### ⚡ Power note — read this
Two SG90s can briefly pull ~0.5–1 A when they snap. That's more than the
UNO's USB 5V likes, and it causes jitter or random resets. Best setup:

- Feed the **HW-131 module** from your **9V battery** (or a barrel adapter),
  set its output jumper to **5V**, and power the **servos** from that rail.
- **Tie the HW-131 ground to the Arduino ground** — they must share a common
  ground or the signal wire means nothing.
- Power the UNO itself over USB as usual.

For a quick first test you *can* run the servos off the UNO's 5V — just don't
be surprised by twitching; that's the brownout, not your code.

## Mechanical layout (nested gimbal)

You only need cardboard, foam board, or scrap wood and some hot glue:

1. **Pitch servo** — screw it to the base. Its horn lifts a small bracket
   (an "L" of cardboard) up and down = front/back tilt.
2. **Roll servo** — mount it *on* that bracket, turned 90°. Its horn carries
   the **top platform** and tips it left/right.
3. **Top platform** — a flat coaster-sized square glued to the roll horn.
4. **MPU-6050** — glue it flat to the **base** (the part your hand tilts),
   with its pins pointing a consistent direction. Keep the little chip's axes
   roughly aligned with your two servo axes.

Don't overthink the geometry — even a loose cardboard version demonstrates
the effect clearly. Tighten it up later if you want the marble trick.

---

## First run — calibration

1. Upload the sketch (`self_leveling_platform.ino`).
2. **Hold the rig dead still for the first ~1 second** after power-up — the
   servos snap to center (90°), then the gyro calibrates. Move too early and
   it'll have a small drift you can fix by re-plugging.
3. If the horns aren't centered when level, pop them off and reseat them so
   the platform sits flat at 90°.

## Tuning (top of the sketch)

| Knob | What it does |
|------|-------------|
| `ROLL_SIGN` / `PITCH_SIGN` | If an axis corrects the **wrong way** (makes tilt worse), flip that one to `-1`. This is the #1 first-run fix. |
| `GAIN` | `>1` corrects more aggressively, `<1` gentler. Raise it if the platform under-corrects; lower it if it overshoots/oscillates. |
| `ROLL_CENTER` / `PITCH_CENTER` | Nudge from 90 if the platform rests slightly off-level. |
| `ALPHA` | Filter trust. 0.98 is a good default. Lower (e.g. 0.95) = steadier but laggier; higher = snappier but jitterier. |

## Troubleshooting

- **Servos twitch / UNO resets** → power problem. Use the separate 5V rail
  and confirm the shared ground.
- **One axis fights the tilt instead of cancelling it** → flip that axis's
  `_SIGN`.
- **Platform slowly drifts off level while sitting still** → gyro wasn't
  calibrated; keep it still during startup, or lower `ALPHA` to 0.95.
- **Nothing moves / sensor reads garbage** → check SDA→A4, SCL→A5, and that
  the MPU-6050 has 5V and GND. Some clone boards are addressed at 0x69 if
  their AD0 pin is pulled high — this build leaves AD0 floating (0x68).
- **Jerky in one direction only** → the servo may be hitting its 0°/180°
  limit; recenter the horn mechanically so 90° = level.

## Ideas once it works

- Swap the accelerometer feed for a **stabilized camera/phone cradle**.
- Add the **joystick** to manually offset the target angle (aim it around).
- Log the angle over the **HC-05 Bluetooth** to watch it on your phone.
- Two-axis becomes a mini **camera gimbal** with a sturdier frame.
