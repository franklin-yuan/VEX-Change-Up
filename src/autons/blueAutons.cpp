#include "main.h"

void blueRight(){
	gyroDrive(30, -0.4, false, 0, 5);
	chassisDriveModel->strafeVector(0.4, -0.6);
	pros::delay(500);
	xChassis->stop();
 	gyroDrive(4, -0.6, true, -45, 5);
	gyroTurn(-45, 8, 1);
	gyroDrive(10,-1,false,45,3);
	setRollerSpeeds(0,-200);
	pros::delay(500);
	setRollerSpeeds(0,0);
	foldOut();
	pros::delay(200);
	setIntakeSpeed(200);
	sensorStopAuton = true;
	gyroDrive(30, 0.6, false, -45, 5);
	sensorStopAuton = false;
	gyroDrive(31, 0.6, false, -45, 5);
	setRollerSpeeds(200,200);
	setIntakeSpeed(200);
	pros::delay(500);
	setIntakeSpeed(0);
	setRollerSpeeds(0,0);
	gyroDrive(55, -0.8, false, -45, 5);
    if(doubleGoal){
        gyroTurn(0, 8, 1);
        gyroDrive(97, 0.7, true, 0, 10);
        pros::delay(100);
        gyroTurn(0, 8, 1);
        pros::delay(100);
        gyroDrive(50, 0.7, false, 0, 5);
        setIntakeSpeed(100);
        setRollerSpeeds(200,200);
        pros::delay(290);
        setIntakeSpeed(0);
        pros::delay(1500);
        gyroDrive(50, -0.7, false, 0, 5);
        pros::delay(200);
        setRollerSpeeds(0,0);
    }
	chassisDriveModel->stop();
}



void blueLeft(){
	gyroDrive(30, -0.4, false, 0, 5);
	chassisDriveModel->strafeVector(-0.4, 0.6);
	pros::delay(500);
	xChassis->stop();
	gyroDrive(9,-0.4,false,45,5);
	gyroTurn(45, 8, 1);
	gyroDrive(10,-1,false,45,3);
	setRollerSpeeds(0,-200);
	pros::delay(500);
	setRollerSpeeds(0,0);
	foldOut();
	pros::delay(200);
	setIntakeSpeed(200);
	sensorStopAuton = true;
	gyroDrive(30, 0.6, false, 45, 5);
	sensorStopAuton = false;
	gyroDrive(31, 0.6, false, 45, 5);
	setRollerSpeeds(200,200);
	setIntakeSpeed(200);
	pros::delay(600);
	setIntakeSpeed(0);
	setRollerSpeeds(0,0);
	gyroDrive(55, -0.8, false, 45, 5);
    if(doubleGoal){
        gyroTurn(0, 8, 1);
        gyroDrive(106, -0.7, true, 0, 10);
        pros::delay(100);
        gyroTurn(0, 8, 1);
        pros::delay(100);
        gyroDrive(50, 0.7, false, 0, 5);
        setIntakeSpeed(100);
        setRollerSpeeds(200,200);
        pros::delay(290);
        setIntakeSpeed(0);
        pros::delay(1500);
        gyroDrive(50, -0.7, false, 0, 5);
        pros::delay(200);
        setRollerSpeeds(0,0);
    }
	chassisDriveModel->stop();
}



void blueLeftTriple(){
    gyroDrive(10, -1, false, 0, 5);
	chassisDriveModel->strafeVector(-0.4, 0.6);
	pros::delay(500);
	xChassis->stop();
	setRollerSpeeds(0,-150);
	pros::delay(350);
	setRollerSpeeds(0,0);
	foldOut();
 	gyroDrive(18, 1, true, 45, 3);
	gyroTurn(45, 8, 1);
	setIntakeSpeed(200);
	gyroDrive(45, 0.9, false, 45, 3);
	setRollerSpeeds(200,200);
	setIntakeSpeed(0);
	gyroDrive(32, 0.9, false, 45, 3);
	pros::delay(450);
	setRollerSpeeds(0,0);
	setIntakeSpeed(0);
	gyroDrive(55, -1, false, 45, 3);
	gyroTurn(0, 8, 1);
	sensorStopAuton = true;
	gyroDrive(108, -1, true, 0, 3);
	pros::delay(50);
	gyroTurn(0, 8, 1);
	pros::delay(100);
	sensorStopAuton = false;
	gyroDrive(40, 1, false, 0, 3);
	setIntakeSpeed(200);
	setRollerSpeeds(200,200);
	pros::delay(290);
	setIntakeSpeed(0);
	pros::delay(550);
	setIntakeSpeed(-100);
	gyroDrive(15, -1, false, 0, 3);
	setIntakeSpeed(0);
	gyroDrive(15, -1, false, 0, 1);
	pros::delay(200);
	setRollerSpeeds(0,0);
	gyroTurn(0,8,1);
	gyroDrive(93, -1, true, 0, 3);
	gyroTurn(-45, 8, 1);
	setIntakeSpeed(200);                                                                                 
	gyroDrive(45, 1, false, -45, 3);
	pros::delay(200);		
	setIntakeSpeed(0);
	setRollerSpeeds(200, 200);
	gyroDrive(35, 1, false, -45, 3);
	pros::delay(1450);
	gyroDrive(25,-1,false,-45,5);
	setRollerSpeeds(0, 0);
	chassisDriveModel->stop();
}

void blueRightTriple(){
    gyroDrive(10, -1, false, 0, 5);
	chassisDriveModel->strafeVector(0.4, -0.6);
	pros::delay(500);
	xChassis->stop();
	setRollerSpeeds(0,-150);
	pros::delay(350);
	setRollerSpeeds(0,0);
	foldOut();
 	gyroDrive(18, -1, true, 45, 3);
	gyroTurn(-45, 8, 1);
	setIntakeSpeed(200);
	gyroDrive(45, 0.9, false, 45, 3);
	setRollerSpeeds(200,200);
	setIntakeSpeed(0);
	gyroDrive(32, 0.9, false, 45, 3);
	pros::delay(450);
	setRollerSpeeds(0,0);
	setIntakeSpeed(0);
	gyroDrive(55, -1, false, 45, 3);
	gyroTurn(0, 8, 1);
	sensorStopAuton = true;
	gyroDrive(108, 1, true, 0, 3);
	pros::delay(50);
	gyroTurn(0, 8, 1);
	pros::delay(100);
	sensorStopAuton = false;
	gyroDrive(40, 1, false, 0, 3);
	setIntakeSpeed(200);
	setRollerSpeeds(200,200);
	pros::delay(290);
	setIntakeSpeed(0);
	pros::delay(550);
	setIntakeSpeed(-100);
	gyroDrive(15, -1, false, 0, 3);
	setIntakeSpeed(0);
	gyroDrive(15, -1, false, 0, 1);
	pros::delay(200);
	setRollerSpeeds(0,0);
	gyroTurn(0,8,1);
	gyroDrive(93, 1, true, 0, 3);
	gyroTurn(45, 8, 1);
	setIntakeSpeed(200);                                                                                 
	gyroDrive(45, 1, false, -45, 3);
	pros::delay(200);		
	setIntakeSpeed(0);
	setRollerSpeeds(200, 200);
	gyroDrive(35, 1, false, -45, 3);
	pros::delay(1450);
	gyroDrive(25,-1,false,-45,5);
	setRollerSpeeds(0, 0);
	chassisDriveModel->stop();
}