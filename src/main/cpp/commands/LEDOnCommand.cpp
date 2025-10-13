// Copyright (c) FIRST and other WPILib contributors.
// Open Source Software; you can modify and/or share it under the terms of
// the WPILib BSD license file in the root directory of this project.

#include "commands/LEDOnCommand.h"

LEDOnCommand::LEDOnCommand() {
  // No requirements needed since we're not using subsystems
}

// Called when the command is initially scheduled.
void LEDOnCommand::Initialize() {
  // Turn the LED on when the command starts
  m_onboardIO.SetLed(true);
}

// Called repeatedly when this Command is scheduled to run
void LEDOnCommand::Execute() {
  // Nothing needed here - we just want to keep the LED on
}

// Called once the command ends or is interrupted.
void LEDOnCommand::End(bool interrupted) {
  // Turn the LED off when the command ends
  m_onboardIO.SetLed(false);
}

// Returns true when the command should end.
bool LEDOnCommand::IsFinished() {
  // This command never finishes on its own - it will run until interrupted
  return false;
}