#pragma once
#include "main.h"

extern void driveControl();
extern std::shared_ptr<okapi::XDriveModel> chassisDriveModel;
extern std::shared_ptr<AsyncMotionProfileController> profileController;
extern std::shared_ptr<okapi::OdomChassisController> xChassis;
extern void drive(int cm, double speed, bool strafe);
extern void gyroDrive(int cm, double speed, bool strafe, double targetAngle, double kP);
