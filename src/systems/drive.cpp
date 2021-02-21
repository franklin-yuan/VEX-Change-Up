#include "main.h"

float leftXPosition;
float leftYPosition;
float rightXPosition;

std::shared_ptr<okapi::OdomChassisController> xChassis = ChassisControllerBuilder()
    .withMotors(12,-13,-14,15)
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

  bool vibrate = 
  chassisDriveModel->getTopLeftMotor()->isOverTemp() || chassisDriveModel->getTopLeftMotor()->isOverCurrent() ||
  chassisDriveModel->getTopRightMotor()->isOverTemp() || chassisDriveModel->getTopRightMotor()->isOverCurrent() ||
  chassisDriveModel->getBottomLeftMotor()->isOverTemp() || chassisDriveModel->getBottomRightMotor()->isOverCurrent() ||
  chassisDriveModel->getBottomRightMotor()->isOverTemp() || chassisDriveModel->getBottomRightMotor()->isOverCurrent();

  if(vibrate){
    //controller.rumble('... ... ');
  }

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

void gyroDrive(int cm, double speed, bool strafe, double targetAngle, double kP){
  std::shared_ptr<okapi::AbstractMotor> topLeftMotor = chassisDriveModel->getTopLeftMotor();
	std::shared_ptr<okapi::AbstractMotor> topRightMotor = chassisDriveModel->getTopRightMotor();
	std::shared_ptr<okapi::AbstractMotor> bottomRightMotor = chassisDriveModel->getBottomRightMotor();
	std::shared_ptr<okapi::AbstractMotor> bottomLeftMotor = chassisDriveModel->getBottomLeftMotor();
	double averageEncoderTicks = 0;
  double cmConversion = cm/0.038;
  double error = 0;
  double constrainedError = 0;
	topLeftMotor->tarePosition();
	topRightMotor->tarePosition();
	bottomRightMotor->tarePosition();
	bottomLeftMotor->tarePosition();

  while(averageEncoderTicks < cmConversion){
    //Recalculate average encoder ticks
    averageEncoderTicks = 
		(abs(topLeftMotor->getPosition()) + 
		abs(topRightMotor->getPosition()) + 
		abs(bottomRightMotor->getPosition()) + 
		abs(bottomLeftMotor->getPosition())
		)/4;

    error = targetAngle - gyro.get_heading();
    constrainedError = constrainAngle(error);
    double slowSpeed = averageEncoderTicks > cmConversion-15/0.038 ? (speed-averageEncoderTicks/cmConversion)*200+80 : speed*200;
    if(strafe){
      double topLeftSpeed = speed*200 + constrainedError/360*200*kP;
      double bottomLeftSpeed = -speed*200 + constrainedError/360*200*kP;
      double topRightSpeed = -speed*200 - constrainedError/360*200*kP;
      double bottomRightSpeed = speed*200 - constrainedError/360*200*kP;

      topLeftMotor->moveVelocity(topLeftSpeed);
      bottomLeftMotor->moveVelocity(bottomLeftSpeed);
      topRightMotor->moveVelocity(topRightSpeed);
      bottomRightMotor->moveVelocity(bottomRightSpeed);

    }else{
      double leftSpeed = speed*200 + constrainedError/360*200*kP;
      double rightSpeed = speed*200 - constrainedError/360*200*kP;

      topLeftMotor->moveVelocity(leftSpeed);
      bottomLeftMotor->moveVelocity(leftSpeed);
      topRightMotor->moveVelocity(rightSpeed);
      bottomRightMotor->moveVelocity(rightSpeed);
    }
  }
  chassisDriveModel->stop();
}
