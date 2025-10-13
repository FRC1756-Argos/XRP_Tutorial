// Copyright (c) FIRST and other WPILib contributors.
// Open Source Software; you can modify and/or share it under the terms of
// the WPILib BSD license file in the root directory of this project.

#pragma once

#include <frc2/command/Command.h>
#include <frc2/command/CommandHelper.h>
#include <frc/xrp/XRPOnBoardIO.h>

/**
 * A command that turns the XRP LED on and keeps it on.
 */
class LEDOnCommand
    : public frc2::CommandHelper<frc2::Command, LEDOnCommand> {
 public:
  LEDOnCommand();

  void Initialize() override;

  void Execute() override;

  void End(bool interrupted) override;

  bool IsFinished() override;

 private:
  // Create an object for the onboard IO (LED and button)
  frc::XRPOnBoardIO m_onboardIO;
};