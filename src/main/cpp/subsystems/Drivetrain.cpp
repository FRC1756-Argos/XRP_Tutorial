// Copyright (c) FIRST and other WPILib contributors.
// Open Source Software; you can modify and/or share it under the terms of
// the WPILib BSD license file in the root directory of this project.

#include "subsystems/Drivetrain.h"

Drivetrain::Drivetrain() = default;

// This method will be called once per scheduler run
void Drivetrain::Periodic() {}

// This is the definition of our TankDrive function.
// The code inside the curly braces {} is what runs when we call this function.

void Drivetrain::TankDrive(double leftSpeed, double rightSpeed) {
  // This line tells our left motor object to set its speed to the value of leftSpeed.
      m_left_motor.Set(leftSpeed*0.8);
  // This line does the same for the right motor, using the rightSpeed value.
      m_right_motor.Set(-rightSpeed*0.8);
}

void Drivetrain::ButtonDrive(bool forward, bool backward, bool turnLeft, bool turnRight) 
  {
  // Check if the forward button is pressed
  if (forward) {
    m_left_motor.Set(1);  // Drive forward
    m_right_motor.Set(-1); // Drive forward (inverted)
  }
  // Check if the backward button is pressed
  else if (backward) {
    m_left_motor.Set(-1);  // Drive backward
    m_right_motor.Set(1);  // Drive backward (inverted)
  }
  // Check if the turnLeft button is pressed
  else if (turnLeft) {
    m_left_motor.Set(-1);  // Turn left
    m_right_motor.Set(-1); // Turn left
  }
  // Check if the turnRight button is pressed
  else if (turnRight) {
    m_left_motor.Set(1);   // Turn right
    m_right_motor.Set(1);  // Turn right
  }
  // If no buttons are pressed, stop the robot
  else {
    m_left_motor.Set(0.0);   // Stop
    m_right_motor.Set(0.0);  // Stop
  }
  }
