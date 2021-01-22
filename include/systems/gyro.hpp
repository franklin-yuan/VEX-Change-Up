#include "main.h"
#pragma once

extern pros::Imu gyro;
extern void gyroTurn(double targetAngle, double kp, double kd);
extern double constrainAngle(double target);