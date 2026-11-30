// Copyright (c) FIRST and other WPILib contributors.
// Open Source Software; you can modify and/or share it under the terms of
// the WPILib BSD license file in the root directory of this project.

#pragma once

#include "Constants.h"
#include "wpi/drivers/motor/PWMSparkMax.hpp"
#include "wpi/hardware/rotation/Encoder.hpp"

// Shooter subsystem. Your job: fill in the four TODO markers (two here, two in Shooter.cpp) so the wheel reaches a
// goal speed and holds it, even right after a ball leaves it. Speeds are in radians per second (rad/s), the same unit
// the encoder rate and the feedforward numbers use. Run ./gradlew test for a quick check, ./gradlew grade for a score.
class Shooter {
 public:
  Shooter();

  // Run the control loop for one 20 ms step: bring the wheel to the goal speed and keep it there. The grader calls
  // this every step with the current goal, in radians per second.
  void ReachGoal(double goalRadPerSec);

 private:
  // TODO(1) Build a wpi::math::SimpleMotorFeedforward<wpi::units::radians> from the published feedforward constants
  //         in Constants.h (kKs, kKv, kKa) and keep it as a member here. Include its header from
  //         wpi/math/controller/.

  // TODO(2) Build a wpi::math::PIDController from kKp, kKi and kKd and keep it as a member here. A speed loop has no
  //         motion profile: the goal is a speed, not a place.

  // Hardware lives in members: the destructor of each one frees its port when the Shooter is destroyed
  // (nothing for you to write). Order matters only for readability.
  wpi::Encoder encoder_{constants::kEncoderAChannel, constants::kEncoderBChannel};
  wpi::PWMSparkMax motor_{constants::kMotorPort};
};
