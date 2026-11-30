// Copyright (c) FIRST and other WPILib contributors.
// Open Source Software; you can modify and/or share it under the terms of
// the WPILib BSD license file in the root directory of this project.

#include "subsystems/Shooter.h"

#include "wpi/units/voltage.hpp"

Shooter::Shooter() {
  // The encoder reports radians: every pulse is a small part of one turn, so GetRate() is rad/s.
  encoder_.SetDistancePerPulse(constants::kEncoderRadPerPulse);
}

void Shooter::ReachGoal([[maybe_unused]] double goalRadPerSec) {
  // TODO(3) Keep the goal inside the legal range (constants::kMinGoal to constants::kMaxGoal) before you use
  //         it. std::clamp does this in one line (header <algorithm>).

  // TODO(4) Ask the feedforward for the volts that hold the goal speed, ask the PID controller for its correction
  //         from the measured speed (encoder_.GetRate()) toward the goal, and send the sum to the motor with
  //         motor_.SetVoltage(...).

  // Placeholder so the project compiles: commands 0 volts until you finish the last step.
  motor_.SetVoltage(wpi::units::volt_t{0.0});
}
