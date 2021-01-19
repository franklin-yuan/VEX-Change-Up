#include "main.h"

void blueRight(bool doubleGoal){
	drive(10, -0.4, false);
	chassisDriveModel->strafeVector(0.4, -0.6);
	pros::delay(500);
 	drive(27, -0.6, true);
	gyroTurn(-45, 8, 1);
	setRollerSpeeds(0,-150);
	pros::delay(500);
	setRollerSpeeds(0,0);
	setIntakeSpeed(200);
	drive(47, 0.6, false);
	setRollerSpeeds(200,200);
	setIntakeSpeed(0);
	drive(32, 0.7, false);
	pros::delay(450);
	setRollerSpeeds(0,0);
	setIntakeSpeed(0);
	drive(55, -0.8, false);
    if(doubleGoal){
        gyroTurn(0, 8, 1);
        drive(93, 0.7, true);
        pros::delay(100);
        gyroTurn(0, 8, 1);
        pros::delay(100);
        drive(40, 0.7, false);
        setIntakeSpeed(100);
        setRollerSpeeds(200,200);
        pros::delay(290);
        setIntakeSpeed(0);
        pros::delay(1500);
        drive(50, -0.7, false);
        pros::delay(200);
        setRollerSpeeds(0,0);
    }
	chassisDriveModel->stop();
}

void blueLeft(bool doubleGoal){
    drive(10, -0.4, false);
	chassisDriveModel->strafeVector(-0.4, 0.6);
	pros::delay(500);
 	drive(27, 0.6, true);
	gyroTurn(45, 8, 1);
	setRollerSpeeds(0,-150);
	pros::delay(500);
	setRollerSpeeds(0,0);
	setIntakeSpeed(200);
	drive(47, 0.6, false);
	setRollerSpeeds(200,200);
	setIntakeSpeed(0);
	drive(32, 0.7, false);
	pros::delay(450);
	setRollerSpeeds(0,0);
	setIntakeSpeed(0);
	drive(55, -0.8, false);
    if(doubleGoal){
        gyroTurn(0, 8, 1);
        drive(93, -0.7, true);
        pros::delay(100);
        gyroTurn(0, 8, 1);
        pros::delay(100);
        drive(40, 0.7, false);
        setIntakeSpeed(100);
        setRollerSpeeds(200,200);
        pros::delay(290);
        setIntakeSpeed(0);
        pros::delay(1500);
        drive(50, -0.7, false);
        pros::delay(200);
        setRollerSpeeds(0,0);
    }
	chassisDriveModel->stop();
}
