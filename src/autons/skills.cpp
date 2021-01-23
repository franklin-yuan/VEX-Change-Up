#include "main.h"

void skills(){
    gyroDrive(10, -0.5, true, 0, 1);
    //fold out intake
    setRollerSpeeds(0, -150);
    pros::delay(250);
    //strafe to first ball
    foldOut();
    setRollerSpeeds(0,0);
    setIntakeSpeed(0);
    chassisDriveModel->strafeVector(-0.9, -0.8);
    pros::delay(1000);
    sensorStopAuton = true;
        
    gyroTurn(-90, 8, 1);
    gyroDrive(3, 0.5, true, -90, 1);
    //drives towards first ball
    gyroDrive(90, 0.4, false, -90, 5);
    sensorStopAuton = false;
    setRollerSpeeds(0,0);
    pros::delay(500);
    setIntakeSpeed(0);
    //turns to first goal
    gyroTurn(-135, 8, 1);
    gyroDrive(49, 0.6, false, -135, 1);
    setRollerSpeeds(200,200);
    pros::delay(700);
    setIntakeSpeed(200);
    pros::delay(700);
    setRollerSpeeds(0,0);
    setIntakeSpeed(0);
    //drives back from first goal
    gyroDrive(40, -0.6, false, -135, 1);
    gyroTurn(-90, 8, 1);
    setRollerSpeeds(-200,-200);
    setIntakeSpeed(-200);
    pros::delay(500);
    //strafes to second goal
    chassisDriveModel->strafeVector(-0.8,0.32);
    pros::delay(1000);
    gyroDrive(10, 0.6, true, -47, 1);
    setIntakeSpeed(200);
    sensorStopAuton = true;
    gyroDrive(40, 0.6, false, -47, 1);
    gyroTurn(-90, 8, 1);
    sensorStopAuton = false;
    setRollerSpeeds(0,0);
    gyroDrive(20, 0.6, false, -47, 1);
    setRollerSpeeds(200,200);
    pros::delay(1000);
    chassisDriveModel->stop();
}