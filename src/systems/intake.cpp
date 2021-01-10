#include "main.h"


Motor leftIntake(5);
Motor rightIntake(-6);
Motor topRollers(7);
Motor bottomRollers(-8);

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
	//Was the X or B button previously used?
	bool filterModified = false;

	//Ignore Sorting
	if(controller.getDigital(ControllerDigital::R1) && controller.getDigital(ControllerDigital::X)){
		filterModified = true;
		setIntakeSpeed(200);
		setRollerSpeeds(200, 200);
	}
	//Intake, sorting
	else if(controller.getDigital(ControllerDigital::R1) && controller.getDigital(ControllerDigital::B)){

        if(filterModified){
			currentState.incorrectBallCount = 0;
			filterModified = false;
		}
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

        filterModified = true;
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
	}
	//Intake Reversed
	else if(controller.getDigital(ControllerDigital::R2)){
		filterModified = true;
		setIntakeSpeed(-200);
		setRollerSpeeds(-200, -200);
	}
    else if(controller.getDigital(ControllerDigital::L1)){
        setIntakeSpeed(0);
        setRollerSpeeds(200, 200);
    }
    else if(controller.getDigital(ControllerDigital::L2)){
        setIntakeSpeed(0);
        setRollerSpeeds(-200, -200);
    }
	//Discard
	else if(controller.getDigital(ControllerDigital::down)){
		filterModified = true;
		setIntakeSpeed(200);
		setRollerSpeeds(-200, 200);
	}
	//Stop
	else{
		setIntakeSpeed(0);
		setRollerSpeeds(0, 0);
	}
}

