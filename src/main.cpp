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
bool taskStarted = false;
bool debugEnabled = false;
bool skillsEnabled = false;
bool testAuton = true;

void initialize() {
	chassisDriveModel->setBrakeMode(AbstractMotor::brakeMode::brake);
	opticalSensor.set_led_pwm(100);
	gyro.reset();
	while(gyro.is_calibrating()){
		pros::delay(50);
	}
	if(testAuton){
		if(redAliance){
			pros::Task updater(updateBallState, (void*)true, "stateMachine");
			taskStarted = true;
		}else{
			pros::Task updater(updateBallState, (void*)false, "stateMachine");
			taskStarted = true;
		}
		redRightTriple();
	}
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
void competition_initialize() {
	if(debugEnabled){
		pros::lcd::initialize();
	}else{
		drawAutonSelector();
	}
}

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

void autonomous(){
	//pros::delay(4000);
	if(redAliance){
		pros::Task updater(updateBallState, (void*)true, "stateMachine");
		taskStarted = true;
	}else{
		pros::Task updater(updateBallState, (void*)false, "stateMachine");
		taskStarted = true;
	}
	uint32_t startTime = pros::millis();
	if(skillsEnabled){
		skills();
	}else{
		if(autonEnabled){
			if(redAliance){
				if(rightSide){
					redRight();
				}else{
					redLeft();
				}
			}else{
				if(rightSide){
					blueRight();
				}else{
					blueLeft();
				}
			}
		}
	}
	pros::lcd::print(0, "Auton Time: %d", pros::millis()-startTime);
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
	if(!taskStarted){
		if(redAliance){
			pros::Task updater(updateBallState, (void*)true, "stateMachine");
			taskStarted = true;
		}else{
			pros::Task updater(updateBallState, (void*)false, "stateMachine");
			taskStarted = true;
		}
	}
	while(true){
		//pros::lcd::print(0, "Distance %d", opticalSensor.get_proximity());
		driveControl();
		intakeControl();
		pros::delay(20);
	}
}
