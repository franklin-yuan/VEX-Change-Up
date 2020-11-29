#pragma once
#include "main.h"

extern void driveControl();
extern std::shared_ptr<okapi::XDriveModel> chassisDriveModel;
extern std::shared_ptr<AsyncMotionProfileController> profileController;
extern std::shared_ptr<okapi::OdomChassisController> xChassis;
