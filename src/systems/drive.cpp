#include "main.h"

float leftXPosition;
float leftYPosition;
float rightXPosition;

std::shared_ptr<okapi::OdomChassisController> xChassis = ChassisControllerBuilder()
    .withMotors(1,-2,-3,4)
    .withDimensions(AbstractMotor::gearset::green, {{3.25_in, 28.5_cm}, imev5GreenTPR})
    .withOdometry()
    .buildOdometry();

std::shared_ptr<AsyncMotionProfileController> profileController =
  AsyncMotionProfileControllerBuilder()
    .withLimits({
      1.0, // Maximum linear velocity of the Chassis in m/s
      2.0, // Maximum linear acceleration of the Chassis in m/s/s
      10.0 // Maximum linear jerk of the Chassis in m/s/s/s
    })
    .withOutput(xChassis)
    .buildMotionProfileController();

std::shared_ptr<okapi::XDriveModel> chassisDriveModel = std::dynamic_pointer_cast<XDriveModel>(xChassis->getModel());

void driveControl() {
leftXPosition = controller.getAnalog(ControllerAnalog::leftX);
leftYPosition = controller.getAnalog(ControllerAnalog::leftY);
rightXPosition = controller.getAnalog(ControllerAnalog::rightX);

chassisDriveModel->xArcade(leftXPosition,leftYPosition,rightXPosition);
}

void drive(int cm, double speed, bool strafe){
	std::shared_ptr<okapi::AbstractMotor> topLeftMotor = chassisDriveModel->getTopLeftMotor();
	std::shared_ptr<okapi::AbstractMotor> topRightMotor = chassisDriveModel->getTopRightMotor();
	std::shared_ptr<okapi::AbstractMotor> bottomRightMotor = chassisDriveModel->getBottomRightMotor();
	std::shared_ptr<okapi::AbstractMotor> bottomLeftMotor = chassisDriveModel->getBottomLeftMotor();
	double averageEncoderTicks = 0;
	topLeftMotor->tarePosition();
	topRightMotor->tarePosition();
	bottomRightMotor->tarePosition();
	bottomLeftMotor->tarePosition();

	double cmConversion = cm/0.038;

	while(averageEncoderTicks < cmConversion){
		averageEncoderTicks = 
		(abs(topLeftMotor->getPosition()) + 
		abs(topRightMotor->getPosition()) + 
		abs(bottomRightMotor->getPosition()) + 
		abs(bottomLeftMotor->getPosition())
		)/4;

		if(strafe){
			chassisDriveModel->strafe(-speed);
		}else{
			chassisDriveModel->forward(speed);
		}
	}
	chassisDriveModel->stop();
}
