// Copyright (c) FIRST and other WPILib contributors.
// Open Source Software; you can modify and/or share it under the terms of
// the WPILib BSD license file in the root directory of this project.

#pragma once

#include "Constants.h"
#include "subsystems/Shooter.h"
#include "wpi/driverstation/Joystick.hpp"
#include "wpi/framework/TimedRobot.hpp"

// Scaffolding robot: hold the trigger to spin the wheel up to the setpoint, release it to let it stop.
// The grader does not use this class; it drives your Shooter class directly.
class Robot : public wpi::TimedRobot {
 public:
  Robot() = default;

  void TeleopPeriodic() override;

 private:
  wpi::Joystick joystick_{constants::kJoystickPort};
  Shooter shooter_;
};
