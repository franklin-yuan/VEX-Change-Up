#include "main.h"

#define ballPresentValue 1900
#define opticalBallPresent 200
#define opticalBlue 220
#define opticalRed 310

ballStateMachine currentState;

//Update Task - STILL NEED TO START TASK!
void updateBallState(void* redTeam){
	//Setup necesary flags
	bool isRedTeam = (bool*) redTeam;
	bool previousCheckIncorrect = false;
	bool backTriggered = false;

	//Constantly update values
	while(true){
		//Get current hue value
		currentState.currentHue = opticalSensor.get_hue();
		//Is current colour closer to red or blue
		currentState.currentColourRed = abs(currentState.currentHue-opticalRed) < abs(currentState.currentHue-opticalBlue) ? true : false;
		//Is there a ball infront of optical sensor
		currentState.ballDetectedOptical = opticalSensor.get_proximity() > opticalBallPresent ? true : false; //Assuming smaller number is closer distance
		//Is there a ball infront of top line sensor
		currentState.ballTop = topLineSensor.get_value() <= ballPresentValue || topLineSensor2.get_value() <= ballPresentValue ? true : false;
		//Is there a ball infront of back line sensor
		currentState.ballBack = backLineSensor.get_value() <= ballPresentValue ? true : false;

		//Check if the current ball infront of the optical sensor is incorrect
		if(currentState.ballDetectedOptical){
			if((isRedTeam && !currentState.currentColourRed) || (!isRedTeam && currentState.currentColourRed)){
				currentState.opticalBallIncorrect = true;
			}else{
				currentState.opticalBallIncorrect = false; 
			}
		}else{
			currentState.opticalBallIncorrect = false;
		}

		//Increment incorrect balls currently in robot only if there was a gap in ball detection on optical sensor
		if(currentState.opticalBallIncorrect){
			if(!previousCheckIncorrect){
				currentState.incorrectBallCount++;
				previousCheckIncorrect = true;
			}
		}else{
			previousCheckIncorrect = false;
		}

		//Decrement incorrect balls currently in robot only if there was a gap in ball detection on rear sensor
		if(currentState.ballBack){
			backTriggered = true;
		}else{
			if(backTriggered){
				currentState.incorrectBallCount--;
				backTriggered = false;
			}
		}

		//Counting error has occured
		currentState.incorrectBallCount = currentState.incorrectBallCount < 0 ? 0 : currentState.incorrectBallCount;


        pros::lcd::print(1, "Incorrect Ball Count: %d", currentState.incorrectBallCount);
		pros::delay(20);
	}
}