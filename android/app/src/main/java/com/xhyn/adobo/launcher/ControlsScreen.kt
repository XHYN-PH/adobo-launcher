package com.xhyn.adobo.launcher

import androidx.compose.animation.AnimatedVisibility
import androidx.compose.animation.expandVertically
import androidx.compose.animation.fadeIn
import androidx.compose.animation.fadeOut
import androidx.compose.animation.shrinkVertically
import androidx.compose.foundation.layout.Spacer
import androidx.compose.foundation.layout.height
import androidx.compose.runtime.Composable
import androidx.compose.ui.Modifier
import androidx.compose.ui.unit.dp
import java.util.Locale
import kotlin.math.roundToInt

@Composable
fun HudControlsCategoryContent(
    state: LauncherUiState,
    onMenuNavModeChange: (MenuNavMode) -> Unit,
    onJoystickModeChange: (JoystickMode) -> Unit,
    onTouchEnabledChange: (Boolean) -> Unit,
    onButtonScaleChange: (Float) -> Unit,
    onButtonScaleChangeFinished: () -> Unit,
    onLookSensitivityChange: (Float) -> Unit,
    onLookSensitivityChangeFinished: () -> Unit,
    onButtonOpacityChange: (Float) -> Unit,
    onButtonOpacityChangeFinished: () -> Unit,
    onHintModeChange: (HintBadgeMode) -> Unit,
    onNintendoSwapChange: (Boolean) -> Unit,
    onHapticsChange: (Boolean) -> Unit,
    onTouchHapticsChange: (Boolean) -> Unit = {},
    onHapticStrengthChange: (Float) -> Unit = {},
    onHapticStrengthChangeFinished: () -> Unit = {},
    onStickDeadzoneChange: (Float) -> Unit,
    onStickDeadzoneChangeFinished: () -> Unit,
    onDrawHudChange: (Boolean) -> Unit,
    onCrosshairChange: (Boolean) -> Unit,
    onPerfOverlayChange: (Boolean) -> Unit,
    onPerfPositionChange: (PerfOverlayPosition) -> Unit = {},
    onPerfShowFpsChange: (Boolean) -> Unit = {},
    onPerfShowCpuChange: (Boolean) -> Unit = {},
    onPerfShowRamChange: (Boolean) -> Unit = {},
    onPerfShowResChange: (Boolean) -> Unit = {},
    onPerfExtendedChange: (Boolean) -> Unit = {},
    onPerfGraphChange: (Boolean) -> Unit = {},
    onAutoHideTouchChange: (Boolean) -> Unit = {},
    onFireDragAimChange: (Boolean) -> Unit = {},
    onGyroModeChange: (GyroMode) -> Unit = {},
    onGyroSensChange: (Float) -> Unit = {},
    onGyroSensChangeFinished: () -> Unit = {},
    onGyroYScaleChange: (Float) -> Unit = {},
    onGyroYScaleChangeFinished: () -> Unit = {},
    onGyroSmoothingChange: (Float) -> Unit = {},
    onGyroSmoothingChangeFinished: () -> Unit = {},
    onGyroDeadzoneChange: (Float) -> Unit = {},
    onGyroDeadzoneChangeFinished: () -> Unit = {},
    onGyroInvertYChange: (Boolean) -> Unit = {},
    onGyroUseRollChange: (Boolean) -> Unit = {},
    onOpenTouchEditor: () -> Unit = {},
    onResetTouchLayout: () -> Unit
) {
    M3ESettingsGroup {
        M3ERowAction(
            title = "Edit Touch Controls Layout",
            subtitle = "Customize button positions, scale, opacity, grid snap, and add keyboard/number keys right from the launcher",
            buttonLabel = "Open Editor",
            enabled = state.gameDirValid,
            onClick = onOpenTouchEditor
        )
        M3ERowDivider()
        M3ERowStepper(
            title = "In-Game Menu Navigation",
            subtitle = "Virtual Mouse acts like a laptop trackpad (1-finger tap = Left Click, 2-finger tap = Right Click, 2-finger drag = Scroll)",
            options = MenuNavMode.entries,
            selected = state.menuNavMode,
            valueLabel = { it.label },
            onSelect = onMenuNavModeChange
        )
        M3ERowDivider()
        M3ERowStepper(
            title = "Movement Joystick Mode",
            subtitle = state.joystickMode.description,
            options = JoystickMode.entries,
            selected = state.joystickMode,
            valueLabel = { it.label },
            onSelect = onJoystickModeChange
        )
        M3ERowDivider()
        M3ERowSwitch(
            title = "On-Screen Touch Overlay",
            subtitle = "Shows touch controls inside gameplay (saved in save/touch.cfg)",
            checked = state.touchEnabled,
            onCheckedChange = onTouchEnabledChange
        )
        M3ERowDivider()
        M3ERowSwitch(
            title = "Auto-Hide Touch on Controller / KB+M",
            subtitle = "Automatically hides touch buttons while an external gamepad, keyboard, or mouse is active",
            checked = state.autoHideTouchOnExtInput,
            onCheckedChange = onAutoHideTouchChange
        )
        M3ERowDivider()
        M3ERowSwitch(
            title = "Drag-to-Aim on Fire Button",
            subtitle = "Lets your shooting thumb continue dragging to aim while holding the Fire button",
            checked = state.fireDragAimEnabled,
            onCheckedChange = onFireDragAimChange
        )
        M3ERowDivider()
        M3ERowSlider(
            title = "Touch Button Size",
            subtitle = "Scales action buttons and analog thumbstick radius across all screen sizes",
            valueLabel = String.format(Locale.US, "%.2fx", state.buttonScale),
            value = state.buttonScale,
            valueRange = 0.65f..1.45f,
            onValueChange = onButtonScaleChange,
            onValueChangeFinished = onButtonScaleChangeFinished
        )
        M3ERowDivider()
        M3ERowSlider(
            title = "Touch Look Sensitivity",
            subtitle = "Camera swipe turn multiplier across the aim region",
            valueLabel = String.format(Locale.US, "%.1fx", state.lookSensitivity),
            value = state.lookSensitivity,
            valueRange = 0.5f..5.0f,
            onValueChange = onLookSensitivityChange,
            onValueChangeFinished = onLookSensitivityChangeFinished
        )
        M3ERowDivider()
        M3ERowSlider(
            title = "Touch Button Opacity",
            subtitle = "Adjusts visibility of the smoked-glass and icon touch controls",
            valueLabel = "${(state.buttonOpacity * 100f).roundToInt()}%",
            value = state.buttonOpacity,
            valueRange = 0.30f..1.00f,
            onValueChange = onButtonOpacityChange,
            onValueChangeFinished = onButtonOpacityChangeFinished
        )
        M3ERowDivider()
        M3ERowStepper(
            title = "Corner Keybind Hint Pills",
            subtitle = "Auto Hybrid switches between Controller (RT/LT/A/B/X/Y) and Keyboard/Mouse (LMB/E/R)",
            options = HintBadgeMode.entries,
            selected = state.hintMode,
            valueLabel = { it.label },
            onSelect = onHintModeChange
        )
        M3ERowDivider()
        M3ERowAction(
            title = "Custom Touch Button Positions",
            subtitle = "Restore default HUD ring spacing if buttons were dragged in Edit Mode",
            buttonLabel = "Reset Layout",
            enabled = state.gameDirValid,
            onClick = onResetTouchLayout
        )
    }

    Spacer(Modifier.height(12.dp))

    M3ESettingsGroup {
        M3ERowSwitch(
            title = "Swap A/B and X/Y (Nintendo Layout)",
            subtitle = "Matches Nintendo Switch/Pro controllers cleanly across inputs and corner hint pills",
            checked = state.nintendoSwap,
            onCheckedChange = onNintendoSwapChange
        )
        M3ERowDivider()
        M3ERowSwitch(
            title = "Phone Vibration & Gamepad Rumble",
            subtitle = "Translates XInput rumble motors and combat events into Android phone vibrations",
            checked = state.hapticsEnabled,
            onCheckedChange = onHapticsChange
        )
        AnimatedVisibility(
            visible = state.hapticsEnabled,
            enter = fadeIn() + expandVertically(),
            exit = fadeOut() + shrinkVertically()
        ) {
            androidx.compose.foundation.layout.Column {
                M3ERowDivider()
                M3ERowSwitch(
                    title = "Touch Combat & Action Haptics",
                    subtitle = "Adds crisp recoil pulses for gunfire, melee shove, reload, and weapon wheel ticks during touch play",
                    checked = state.touchHapticsEnabled,
                    onCheckedChange = onTouchHapticsChange
                )
                M3ERowDivider()
                M3ERowSlider(
                    title = "Vibration Intensity",
                    subtitle = "Scales phone motor amplitude for XInput rumble and touch combat haptics",
                    valueLabel = "${(state.hapticStrength * 100f).roundToInt()}%",
                    value = state.hapticStrength,
                    valueRange = 0.25f..1.50f,
                    onValueChange = onHapticStrengthChange,
                    onValueChangeFinished = onHapticStrengthChangeFinished
                )
            }
        }
        M3ERowDivider()
        M3ERowSlider(
            title = "Analog Stick Deadzone",
            subtitle = "Sets joy_forwardthreshold / side / pitch threshold to eliminate stick drift",
            valueLabel = "${(state.stickDeadzone * 100f).roundToInt()}%",
            value = state.stickDeadzone,
            valueRange = 0.05f..0.35f,
            onValueChange = onStickDeadzoneChange,
            onValueChangeFinished = onStickDeadzoneChangeFinished
        )
        M3ERowDivider()
        M3ERowSwitch(
            title = "Show Source In-Game HUD",
            subtitle = "Controls cl_drawhud 1 (health, ammo, teammate portraits)",
            checked = state.drawHud,
            onCheckedChange = onDrawHudChange
        )
        M3ERowDivider()
        M3ERowSwitch(
            title = "Show Dynamic Crosshair",
            subtitle = "Draws the native weapon spread crosshair (crosshair 1)",
            checked = state.crosshairEnabled,
            onCheckedChange = onCrosshairChange
        )
        M3ERowDivider()
        M3ERowStepper(
            title = "Gyro Aiming Assist",
            subtitle = "Smoothed tilt-to-aim camera control using the device gyroscope sensor",
            options = GyroMode.entries,
            selected = state.gyroMode,
            valueLabel = { it.label },
            onSelect = onGyroModeChange
        )
        AnimatedVisibility(
            visible = state.gyroMode != GyroMode.OFF,
            enter = fadeIn() + expandVertically(),
            exit = fadeOut() + shrinkVertically()
        ) {
            androidx.compose.foundation.layout.Column {
                M3ERowDivider()
                M3ERowSlider(
                    title = "Gyro Aim Sensitivity",
                    subtitle = "Horizontal yaw speed multiplier with sub-pixel precision",
                    valueLabel = String.format(Locale.US, "%.2fx", state.gyroSensitivity),
                    value = state.gyroSensitivity,
                    valueRange = 0.25f..3.0f,
                    onValueChange = onGyroSensChange,
                    onValueChangeFinished = onGyroSensChangeFinished
                )
                M3ERowDivider()
                M3ERowSlider(
                    title = "Gyro Vertical Pitch Ratio",
                    subtitle = "Scales vertical up/down gyro speed relative to horizontal sensitivity",
                    valueLabel = String.format(Locale.US, "%.2fx", state.gyroYScale),
                    value = state.gyroYScale,
                    valueRange = 0.40f..1.60f,
                    onValueChange = onGyroYScaleChange,
                    onValueChangeFinished = onGyroYScaleChangeFinished
                )
                M3ERowDivider()
                M3ERowSlider(
                    title = "Gyro Smoothing Filter",
                    subtitle = "Low-pass stabilizer to remove hand tremor and jitter while aiming",
                    valueLabel = "${(state.gyroSmoothing * 100f).roundToInt()}%",
                    value = state.gyroSmoothing,
                    valueRange = 0.0f..0.75f,
                    onValueChange = onGyroSmoothingChange,
                    onValueChangeFinished = onGyroSmoothingChangeFinished
                )
                M3ERowDivider()
                M3ERowSlider(
                    title = "Gyro Motion Deadzone",
                    subtitle = "Filters tiny stationary sensor drift before look scaling",
                    valueLabel = String.format(Locale.US, "%.2f", state.gyroDeadzone),
                    value = state.gyroDeadzone,
                    valueRange = 0.0f..0.15f,
                    onValueChange = onGyroDeadzoneChange,
                    onValueChangeFinished = onGyroDeadzoneChangeFinished
                )
                M3ERowDivider()
                M3ERowSwitch(
                    title = "Gyro Steering Axis: Roll Mode",
                    subtitle = "Off = natural horizontal Yaw turning; On = Roll wrist-tilt steering",
                    checked = state.gyroUseRoll,
                    onCheckedChange = onGyroUseRollChange
                )
                M3ERowDivider()
                M3ERowSwitch(
                    title = "Invert Gyro Y-Axis",
                    subtitle = "Flips vertical tilt pitch direction",
                    checked = state.gyroInvertY,
                    onCheckedChange = onGyroInvertYChange
                )
            }
        }
        M3ERowDivider()
        M3ERowSwitch(
            title = "L4D2 Font Performance Overlay",
            subtitle = "Shows live FPS, frame time, CPU/RAM in Left 4 Dead's menu font",
            checked = state.perfOverlayEnabled,
            onCheckedChange = onPerfOverlayChange
        )
        AnimatedVisibility(
            visible = state.perfOverlayEnabled,
            enter = fadeIn() + expandVertically(),
            exit = fadeOut() + shrinkVertically()
        ) {
            androidx.compose.foundation.layout.Column {
                M3ERowDivider()
                M3ERowStepper(
                    title = "Overlay Screen Position",
                    subtitle = "Choose where the HUD telemetry card sits in-game",
                    options = PerfOverlayPosition.entries,
                    selected = state.perfPosition,
                    valueLabel = { it.label },
                    onSelect = onPerfPositionChange
                )
                M3ERowDivider()
                M3ERowSwitch(
                    title = "Show FPS & Frame Time",
                    subtitle = "Displays real-time frames per second and frametime (ms)",
                    checked = state.perfShowFps,
                    onCheckedChange = onPerfShowFpsChange
                )
                M3ERowDivider()
                M3ERowSwitch(
                    title = "Show Render Resolution",
                    subtitle = "Appends active internal resolution next to FPS",
                    checked = state.perfShowResolution,
                    onCheckedChange = onPerfShowResChange
                )
                M3ERowDivider()
                M3ERowSwitch(
                    title = "Show CPU Load & Clock",
                    subtitle = "Displays process CPU usage percentage and peak MHz",
                    checked = state.perfShowCpu,
                    onCheckedChange = onPerfShowCpuChange
                )
                M3ERowDivider()
                M3ERowSwitch(
                    title = "Show Free RAM & PSS",
                    subtitle = "Displays available system memory and app PSS footprint",
                    checked = state.perfShowRam,
                    onCheckedChange = onPerfShowRamChange
                )
                M3ERowDivider()
                M3ERowSwitch(
                    title = "Extended Telemetry (GPU % · Temp · Battery)",
                    subtitle = "Appends live GPU load, SoC temperature (°C), and battery power drain (W)",
                    checked = state.perfShowExtended,
                    onCheckedChange = onPerfExtendedChange
                )
                M3ERowDivider()
                M3ERowSwitch(
                    title = "Frame-Time Sparkline Graph",
                    subtitle = "Renders a compact rolling frametime graph inside the L4D2 HUD overlay",
                    checked = state.perfShowGraph,
                    onCheckedChange = onPerfGraphChange
                )
            }
        }
    }
}
