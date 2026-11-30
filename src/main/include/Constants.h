// Copyright (c) FIRST and other WPILib contributors.
// Open Source Software; you can modify and/or share it under the terms of
// the WPILib BSD license file in the root directory of this project.

#pragma once

#include <numbers>

// Ports, limits and the numbers you tune. The physical shooter (gearing, wheel weight, motor) is simulated by the
// grader, not by this project; its data sheet is in README.md. Plain doubles. Every speed in this project is in
// radians per second (rad/s), never rpm. Check messages from the grader show rpm so they are easy to picture.
namespace constants {

inline constexpr int kMotorPort = 0;
inline constexpr int kEncoderAChannel = 0;
inline constexpr int kEncoderBChannel = 1;
inline constexpr int kJoystickPort = 0;

// Lowest legal goal speed, in rad/s. The wheel only spins one way.
inline constexpr double kMinGoal = 0.0;
// Highest legal goal speed, in rad/s. Goals above this are not asked for.
inline constexpr double kMaxGoal = 300.0;

// Published feedforward numbers (they match the data sheet in README.md).
inline constexpr double kKs = 0.0;     // volts (V)
inline constexpr double kKg = 0.0;     // volts (V); a wheel has no gravity term, so this stays zero
inline constexpr double kKv = 0.0303;  // volts per radian per second (V/(rad/s))
inline constexpr double kKa = 0.0123;  // volts per radian per second squared (V/(rad/s^2))

// Numbers you are expected to tune.
inline constexpr double kKp = 0.02;  // volts per rad/s of speed error: how hard feedback pushes
inline constexpr double kKi = 0.0;   // volts per rad of accumulated speed error
inline constexpr double kKd = 0.0;   // usually stays zero for a wheel speed loop

// Goal used by the scaffolding Robot class when the trigger is held, in rad/s.
inline constexpr double kSetpoint = 200.0;

inline constexpr int kEncoderPulsesPerRevolution = 4096;

// distance per pulse = (angle per revolution) / (pulses per revolution) = (2 * Pi) / ppr
// The encoder sits on the wheel shaft, so with this value encoder_.GetRate() is in radians per second.
inline constexpr double kEncoderRadPerPulse = 2.0 * std::numbers::pi / kEncoderPulsesPerRevolution;

}  // namespace constants
