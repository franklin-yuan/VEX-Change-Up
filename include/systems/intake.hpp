#pragma once
#include "main.h"

extern Motor topRollers;
extern Motor bottomRollers;
extern Motor leftIntake;
extern Motor rightIntake;
extern bool sensorStopAuton;
extern void foldOut();
extern void ejectCount(int ballCount, int timeout);
extern void setIntakeSpeed(int speed);
extern void setRollerSpeeds(int topSpeed, int bottomSpeed);
extern void intakeControl();