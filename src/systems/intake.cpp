#include "main.h"


Motor leftIntake(16);
Motor rightIntake(-17);
Motor topRollers(19);
Motor bottomRollers(-18);

bool sensorStopAuton = false;

extern ballStateMachine currentState;

void setIntakeSpeed(int speed) {
    leftIntake.moveVelocity(speed);
    rightIntake.moveVelocity(speed);
}

void setRollerSpeeds(int topSpeed, int bottomSpeed){
	topRollers.moveVelocity(topSpeed);
	bottomRollers.moveVelocity(bottomSpeed);
}

void intakeControl(){

	//Ignore Sorting
	if(controller.getDigital(ControllerDigital::R1) && controller.getDigital(ControllerDigital::X)){
		setIntakeSpeed(200);
		setRollerSpeeds(200, 200);
		currentState.incorrectBallCount = 0;
	}
	//Intake, sorting
	else if(controller.getDigital(ControllerDigital::R1) && controller.getDigital(ControllerDigital::B)){
		if(currentState.incorrectBallCount > 0){
			setIntakeSpeed(200);
			setRollerSpeeds(-200, 200);
		}else{
			setIntakeSpeed(200);
			setRollerSpeeds(200, 200);
		}
	}
	//Intake, with stopping
	else if(controller.getDigital(ControllerDigital::R1)){
		if(currentState.ballTop && currentState.ballDetectedOptical){
			setIntakeSpeed(200);
			setRollerSpeeds(0, 0);
		}else if(currentState.ballTop){
			setIntakeSpeed(200);
			setRollerSpeeds(0, 200);
		}else{
            setIntakeSpeed(200);
            setRollerSpeeds(200, 200);
        }
		currentState.incorrectBallCount = 0;
	}
	//Intake Reversed
	else if(controller.getDigital(ControllerDigital::R2)){
		setIntakeSpeed(-200);
		setRollerSpeeds(-200, -200);
		currentState.incorrectBallCount = 0;
	}
    else if(controller.getDigital(ControllerDigital::L1)){
        setIntakeSpeed(0);
        setRollerSpeeds(200, 200);
		currentState.incorrectBallCount = 0;
    }
    else if(controller.getDigital(ControllerDigital::L2)){
        setIntakeSpeed(0);
        setRollerSpeeds(-200, -200);
		currentState.incorrectBallCount = 0;
    }
	//Discard
	else if(controller.getDigital(ControllerDigital::A)){
		setIntakeSpeed(200);
		setRollerSpeeds(-200, 200);
		currentState.incorrectBallCount = 0;
	}
	//Stop
	else if(controller.getDigital(ControllerDigital::up)){
		setRollerSpeeds(200, 0);
		currentState.incorrectBallCount = 0;
	}
	else{
		setIntakeSpeed(0);
		setRollerSpeeds(0, 0);
		currentState.incorrectBallCount = 0;
	}
}

void foldOut(){
	while(topLineSensor.get_value() > 1900){
		setRollerSpeeds(200, 200);
	}
	pros::delay(100);
	setRollerSpeeds(-200,0);
	pros::delay(300);
	setRollerSpeeds(0,0);
}

void ejectCount(int ballCount, int timeout){
	int counter = ballCount;
	uint32_t startTime = pros::millis();
	bool sensorCovered = false;
	setRollerSpeeds(200, 200);
	while(counter > 0 && pros::millis()-startTime < timeout){
		pros::lcd::print(0, "Counter: %d", counter);
		if(currentState.ballTop){
			sensorCovered = true;
		}else{
			if(sensorCovered){
				counter--;
				sensorCovered = false;
			}
		}
		pros::delay(50);
	}
	int delayTime = ballCount > 1 ? 420 : 325;
	pros::delay(delayTime);
	setIntakeSpeed(0);
	setRollerSpeeds(0,0);
}

void intakeSensorStop(void*){
	bool running = false;
	while(true){
		if(sensorStopAuton){
			running = true;
			if(currentState.ballTop && currentState.ballDetectedOptical){
				setIntakeSpeed(200);
				setRollerSpeeds(0, 0);
			}else if(currentState.ballTop){
				setIntakeSpeed(200);
			setRollerSpeeds(0, 200);
			}else{
            	setIntakeSpeed(200);
            	setRollerSpeeds(100, 200);
       		 }
		}else{
			if(running){
				setIntakeSpeed(0);
				setRollerSpeeds(0, 0);
				running = false;
			}
		}
		pros::delay(50);
	}
}

pros::Task sensorStop(intakeSensorStop);

