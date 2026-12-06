# Input, Haptics & Touchscreen Pipeline: Physical Controls, JNI Rumble & Edit Mode

## 1. Overview & PC Input Architecture

In `castle.exe`, player input is handled through a tiered input driver hierarchy:
1. **Pad Driver Initialization (`0x42e390` / `0x4ee790`):**
   * The game queries `ISteamInput` first. If no Steam-managed controllers are detected, it falls back to **XInput 1.3**.
   * It loads `xinput1_3.dll` dynamically and retrieves ordinal `0x6c` (`#108`, the undocumented `XInputGetStateEx` supporting guide button state).
2. **Keyboard Polling (`0x429c6f`):**
   * The engine queries `USER32!GetAsyncKeyState` across virtual keycodes `0..255` into an internal state buffer at `[mgr + 0x134 + vk]`.

---

## 2. Physical Gamepad Implementation (`runtime/input.c`)

The Android port wraps physical controls via SDL2's GameController API:

### Resolving Missing Controller Detection at Launch:
* **The Bug:** The game failed to detect the Odin 2 Portal's built-in gamepad on boot.
* **Root Cause:** `input.c` originally only opened gamepads on `SDL_CONTROLLERDEVICEADDED` events. Because the Odin 2 Portal's integrated controls are already attached before the app launches, no device insertion event fired at runtime.
* **The Fix:** Implemented `scan_pads()` in `input.c`, which enumerates all connected joysticks on boot and periodically ensures Pad 0 is mapped and active.

### Mapping XInput to SDL2:
```c
DWORD SHIM(XInputGetState)(DWORD dwUserIndex, XINPUT_STATE* pState) {
    if (dwUserIndex != 0 || !pState) return ERROR_DEVICE_NOT_CONNECTED;
    memset(pState, 0, sizeof(*pState));
    
    // Read SDL2 controller buttons & axes
    fill_gamepad_state(&pState->Gamepad);
    
    // Merge on-screen touch controls if active
    touch_merge_xinput(&pState->Gamepad);
    
    return ERROR_SUCCESS;
}
```

---

## 3. Physical Linear Haptics / Rumble Bridge via JNI

Castle Crashers delivers punchy rumble feedback for sword strikes, bomb explosions, boss attacks, and magic charging.

### The SDL2 Haptics Limitation:
In SDL2's Android backend (`SDL_sysjoystick.c`), `ANDROID_JoystickRumble` is stubbed out (`return SDL_Unsupported()`). Furthermore, the Odin 2 Portal routes its linear resonant actuators through Android's system `Vibrator` service, not Linux evdev.

### The JNI Solution:
1. **Java Layer (`CastleActivity.java`):**
   ```java
   public void vibrateDevice(int durationMs, int intensity255) {
       Vibrator v = (Vibrator) getSystemService(Context.VIBRATOR_SERVICE);
       if (v == null || !v.hasVibrator()) return;
       if (intensity255 <= 0 || durationMs <= 0) {
           v.cancel();
           return;
       }
       if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.O) {
           v.vibrate(VibrationEffect.createOneShot(durationMs, Math.min(255, intensity255)));
       }
   }
   ```
2. **Native C Layer (`runtime/input.c`):**
   ```c
   DWORD SHIM(XInputSetState)(DWORD dwUserIndex, XINPUT_VIBRATION* pVibration) {
       if (dwUserIndex == 0 && pVibration) {
           int max_motor = (pVibration->wLeftMotorSpeed > pVibration->wRightMotorSpeed) ? 
                            pVibration->wLeftMotorSpeed : pVibration->wRightMotorSpeed;
           int intensity = (max_motor * 255) / 65535;
           
           // Dispatch to Java via JNI
           jni_vibrate_device(40 /* ms */, intensity);
       }
       return ERROR_SUCCESS;
   }
   ```
* **Result:** Combat impacts deliver instant, tactile rumble on the Odin 2 Portal with zero lag.

---

## 4. Virtual Touchscreen Controls with In-Game Edit Mode (`runtime/touch.cpp`)

For phones, tablets, or playing without physical gamepads, `touch.cpp` (41 KB) implements a full-featured on-screen control layout:

### Complete Virtual Control Layout:
* **Left Thumb:** Virtual analog stick + 8-way digital D-Pad.
* **Right Thumb:** Action buttons (`A` Jump/Confirm, `B` Item/Cancel, `X` Light Attack, `Y` Heavy Attack).
* **Shoulders & Triggers:** `LB` (Switch Item Left), `RB` (Switch Item Right), `LT` (Shield / Defend), `RT` (Magic Modifier).
* **System:** `Start` (Pause / Menu) and `Back` (Stats / Map).

### Eliminating the 3-Finger Combo Crash:
* **The Bug:** During intense combat, player combos (e.g., holding Left Stick + holding Magic RT + tapping Jump A) caused the touch overlay to disappear mid-fight.
* **Root Cause:** A developer shortcut originally bound a 3-finger simultaneous touch to toggle the overlay. During multi-button combat combos, 3 fingers touched the screen, accidentally triggering the toggle.
* **The Fix:** Removed the multi-touch gesture. Control visibility is toggled strictly by touching a discrete top-right toggle button.

### Interactive Drag-and-Drop Edit Mode:
Touching the gold `[EDIT]` button activates real-time layout customization:
1. Game input polling is paused.
2. Touching any virtual button or analog stick grabs it.
3. Fluid drag-and-drop repositioning with proportional touch offset tracking (`g_drag_offset_x`, `g_drag_offset_y`).
4. Positions are clamped safely within screen boundaries (`0.04 .. 0.96` X, `0.06 .. 0.94` Y).
5. Displays green `[DONE]` (saves changes) and red `[RESET]` (restores defaults).
6. Positions serialize automatically to `save/touch_layout.cfg` across app restarts.
