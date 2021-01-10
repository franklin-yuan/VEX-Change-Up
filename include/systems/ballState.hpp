#include "main.h"
#pragma once

//Global Struct to access current state of ball positioning at any time
struct ballStateMachine
{
	//Is there a ball triggering top sensor?
	bool ballTop;
	//Is there a ball triggering back sensor?
	bool ballBack;
	//Is there a ball infront of the optical sensor?
	bool ballDetectedOptical;
	//Is the ball infront of the optical sensor the incorrect colour?
	bool opticalBallIncorrect;
	//Count of the number of incorrect balls in 
	int incorrectBallCount;
	//Is the current colour the optical sensor seeing red?
	bool currentColourRed;
	//Current hue returned by the optical sensor
	int currentHue;
};

extern void updateBallState(void* redTeam);
