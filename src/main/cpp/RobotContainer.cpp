// Copyright (c) FIRST and other WPILib contributors.
// Open Source Software; you can modify and/or share it under the terms of
// the WPILib BSD license file in the root directory of this project.

#include "RobotContainer.h"

#include <frc2/command/button/Trigger.h>

#include "commands/Autos.h"
#include "commands/ExampleCommand.h"

RobotContainer::RobotContainer() {
  // Initialize all of your commands and subsystems here

  // Configure the button bindings
  ConfigureBindings();
}

void RobotContainer::ConfigureBindings() {
  // Configure your trigger bindings here

  // Set the default command for the drivetrain.
  // This will run whenever no other command is running on the drivetrain.
  m_drivetrain.SetDefaultCommand(frc2::RunCommand(
      [this] {
        // Drive with tank style
        // m_drivetrain.TankDrive(
        //     -m_driverController.GetLeftY(),
        //     -m_driverController.GetRightY());

                // Define the buttons
         bool forward = m_driverController.GetHID().GetYButton();
         bool backward = m_driverController.GetHID().GetAButton();
         bool left = m_driverController.GetHID().GetXButton();
         bool right = m_driverController.GetHID().GetBButton();
        // Drive with tank style
         m_drivetrain.ButtonDrive(forward, backward, left, right);
      },
      {&m_drivetrain}));

  
}

frc2::CommandPtr RobotContainer::GetAutonomousCommand() {
  // An example command will be run in autonomous
  return autos::ExampleAuto(&m_subsystem);
}
