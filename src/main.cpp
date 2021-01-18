#include "main.h"

/**
 * A callback function for LLEMU's center button.
 *
 * When this callback is fired, it will toggle line 2 of the LCD text between
 * "I was pressed!" and nothing.
 */

/**
 * Runs initialization code. This occurs as soon as the program is started.
 *
 * All other competition modes are blocked by initialize; it is recommended
 * to keep execution time for this mode under a few seconds.
 */
void initialize() {
	pros::lcd::initialize();
	gyro.reset();
	while(gyro.is_calibrating()){
		pros::delay(5);
	}
	//drawAutonSelector();
}
  
/**
 * Runs while the robot is in the disabled state of Field Management System or
 * the VEX Competition Switch, following either autonomous or opcontrol. When
 * the robot is enabled, this task will exit.
 */
void disabled() {}

/**
 * Runs after initialize(), and before autonomous when connected to the Field
 * Management System or the VEX Competition Switch. This is intended for
 * competition-specific initialization routines, such as an autonomous selector
 * on the LCD.
 *
 * This task will exit when the robot is enabled and autonomous or opcontrol
 * starts.
 */
void competition_initialize() {}

/**
 * Runs the user autonomous code. This function will be started in its own task
 * with the default priority and stack size whenever the robot is enabled via
 * the Field Management System or the VEX Competition Switch in the autonomous
 * mode. Alternatively, this function may be called in initialize or opcontrol
 * for non-competition testing purposes.
 *
 * If the robot is disabled or communications is lost, the autonomous task
 * will be stopped. Re-enabling the robot will restart the task, not re-start it
 * from where it left off.
 */

/*
void customStafe(double istrafeSpeed, double yaw){
	double topLeftPower = -1 * istrafeSpeed + yaw;
	double topRightPower = istrafeSpeed - yaw; 
	double bottomRightPower = -1 * istrafeSpeed - yaw;
	double bottomLeftPower = istrafeSpeed + yaw;
	topLeft.moveVelocity(topLeftPower);
	topRight.moveVelocity(topRightPower);
	bottomRight.moveVelocity(bottomRightPower);
	bottomLeft.moveVelocity(bottomLeftPower);
}
*/

void autonomous(){
	chassisDriveModel->setBrakeMode(AbstractMotor::brakeMode::brake);
	pros::delay(4000);
	//chassisDriveModel->strafeVector(0.6, -0.
	//gyroTurn(540, 8, 1);

	drive(10, -0.4, false);
	chassisDriveModel->strafeVector(0.4, -0.6);
	
	pros::delay(500);
 	drive(27, -0.6, true);
	gyroTurn(-45, 8, 1);
	setRollerSpeeds(0,-150);
	pros::delay(700);
	setRollerSpeeds(0,0);
	setIntakeSpeed(200);
	drive(50, 0.6, false);
	setRollerSpeeds(200,200);
	setIntakeSpeed(0);
	drive(35, 0.7, false);
	pros::delay(450);
	setRollerSpeeds(0,0);
	drive(55, -0.8, false);
	setIntakeSpeed(0);
	gyroTurn(0, 8, 1);
	setIntakeSpeed(-100);
	pros::delay(400);
	setIntakeSpeed(0);
	drive(95, 0.7, true);
	pros::delay(200);
	drive(40, 0.7, false);
	setIntakeSpeed(100);
	setRollerSpeeds(200,200);
	pros::delay(400);
	drive(50, -0.7, false);
	pros::delay(200);
	chassisDriveModel->stop();
	
}
/**
 * Runs the operator control code. This function will be started in its own task
 * with the default priority and stack size whenever the robot is enabled via
 * the Field Management System or the VEX Competition Switch in the operator
 * control mode.
 *
 * If no competition control is connected, this function will run immediately
 * following initialize().
 *
 * If the robot is disabled or communications is lost, the
 * operator control task will be stopped. Re-enabling the robot will restart the
 * task, not resume it from where it left off.
 */
void opcontrol() {
	opticalSensor.set_led_pwm(100);
	pros::Task updater(updateBallState, (void*)false, "stateMachine");
	chassisDriveModel->setBrakeMode(AbstractMotor::brakeMode::brake);
	while(true){
		pros::lcd::print(0, "Distance %d", opticalSensor.get_proximity());
		driveControl();
		intakeControl();
		pros::delay(20);
	}
}
