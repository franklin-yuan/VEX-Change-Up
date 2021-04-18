#include "main.h"

void skills(){
    
    //scores first ball
    gyroDrive(5,-0.6,false,0,4);
    gyroTurn(-60,8,1);
    gyroDrive(10,0.6,false,-50,4);
    setRollerSpeeds(200,0);
    pros::delay(1000);
    setRollerSpeeds(0,0);
    gyroDrive(15,-0.7,false,-50,4);
    gyroTurn(180,8,1);
    //fold out intake
    setRollerSpeeds(0, -150);
    gyroDrive(1,0.8,true,180,5);
    pros::delay(250);
    chassisDriveModel->strafeVector(-0.5,-0.9);
    pros::delay(600);

    gyroTurn(90,8,1);
    gyroDrive(5,-0.7,false,90,5);
    //strafe to first ball
    setRollerSpeeds(0,0);
    setIntakeSpeed(0);
    sensorStopAuton = true;
    gyroTurn(90, 8, 1);
    gyroDrive(5, 0.55, true, 90, 1);
    //drives towards first ball
    gyroDrive(100, 0.4, false, 90, 5);
    sensorStopAuton = false;
    
    setRollerSpeeds(0,0);
    pros::delay(500);
    setIntakeSpeed(0);
    //turns to first goal
    gyroTurn(45, 8, 1);
    gyroDrive(45, 0.6, false, 45, 1);
    ejectCount(1,1000);
    setRollerSpeeds(0,0);
    //drives back from first goal
    gyroDrive(35, -0.6, false, 45, 1);
    gyroTurn(90,8,1);
    //strafes to second goal
    chassisDriveModel->strafeVector(-0.8,0.32);
    pros::delay(1000);
    gyroDrive(1, 0.6, true, 137, 1);
    setIntakeSpeed(200);
    sensorStopAuton = true;
    gyroDrive(62, 0.6, false, 137, 1);
    gyroTurn(90, 8, 1);
    setRollerSpeeds(0,0);
    gyroDrive(15,1,true,90,5);
    //drives toward second goal
    sensorStopAuton = false;
    gyroDrive(35, 0.6, false, 90, 1);
    setIntakeSpeed(200);
    ejectCount(1,2000);
    setIntakeSpeed(0);
    setRollerSpeeds(0,0);
    //drives back from second goal
    gyroDrive(30,-0.6, false, 90, 1);
    gyroTurn(90,8,1);
    setRollerSpeeds(-200,200);
    chassisDriveModel->strafeVector(-0.72, 0.62);
    pros::delay(800);
    gyroTurn(169,8,1);
    setIntakeSpeed(200);
    setRollerSpeeds(0,0);
    sensorStopAuton = true;
    //drive foward to pick up third goal ball
    gyroDrive(80,0.5,false,169,1);
    gyroTurn(135, 8,1);
    gyroDrive(15, -0.6, true, 135, 1);
    //drives to third goal
    gyroDrive(35, 0.6, false, 135, 1);
    sensorStopAuton = false;
    gyroDrive(35, 0.6, false, 135, 1);
    //setRollerSpeeds(0,0);
    setIntakeSpeed(200);
    ejectCount(1,2000);
    setIntakeSpeed(0);
    setRollerSpeeds(-100,100);
    gyroDrive(27,-0.7,false,135,1);
    gyroTurn(90,8,1);
    //turns to get ball for fourth goal
    gyroDrive(14, -0.6, true, 90, 1);
    gyroTurn(90,8,1);
    sensorStopAuton = true;
    gyroDrive(20, 0.6, false, 90, 1);
    pros::delay(200);
    gyroDrive(60, -0.6, false, 90, 1);
    gyroTurn(180,8,1);
    gyroDrive(71, 0.7, true, 180, 1);
    sensorStopAuton = false;
    setIntakeSpeed(0);
    setRollerSpeeds(0,0);
    gyroDrive(55, 0.6, false, 180, 1);
    //scores fourth goal
    setIntakeSpeed(200);
    ejectCount(1,2000);
    setIntakeSpeed(0);
    setRollerSpeeds(-200,200);
    gyroDrive(30,-0.6,false,180,5);
    //strafes to fifth
    gyroTurn(-90,8,1);
    gyroDrive(16,-0.5,true,-90,1);
    setRollerSpeeds(0,0);
    sensorStopAuton = true;
    gyroDrive(110,0.4,false,-90,1);
    gyroTurn(-135,8,1);
    sensorStopAuton = false;
    //scores 5th goal
    gyroDrive(45,0.6,false,-135,1);
    ejectCount(1,2000);
    setRollerSpeeds(0,0);
    //goes back from goal
    gyroDrive(49,-0.6,false,-135,1);
    gyroTurn(-90,8,1);
    gyroDrive(6,0.8,true,-90,2);
    setIntakeSpeed(0);
    setRollerSpeeds(0,0);
    sensorStopAuton = true;
    gyroDrive(40,0.6,false,-90,1);
    pros::delay(500);
    gyroDrive(40,-0.6,false,-90,1);
    
    //goes to sixth goal
    setRollerSpeeds(-200,0);
    gyroTurn(0,8,1);
    setRollerSpeeds(0,0);
    gyroDrive(17,-0.8,true,0,2);
    gyroTurn(0,8,1);
    gyroDrive(74,0.6,false,0,5);
    gyroTurn(-90,8,1);
    sensorStopAuton = false;
    gyroDrive(15,0.6,false,-90,1);
    sensorStopAuton = false;
    setRollerSpeeds(0,0);
    gyroDrive(20,0.6,false,-90,1);
    ejectCount(2,3000);
    pros::delay(200);
    
    //drives back from sixth goal
    gyroDrive(40,-0.8,false,-90,2);
    sensorStopAuton = true;
    gyroTurn(0,8,1);
    gyroDrive(3,-1,true,0,5);
    gyroDrive(110,0.8,false,0,2);
    gyroDrive(3,1,true,0,5);
    gyroTurn(-53,8,1);
    sensorStopAuton = false;
    setIntakeSpeed(200);
    gyroDrive(15,-1,true,-53,5);
    gyroDrive(55,0.9,false,-53,5);
    ejectCount(1,2000);
    gyroDrive(30,-0.9,false,-53,5);
    sensorStopAuton = true;
    gyroTurn(180,8,1);
    gyroDrive(15,1,false,180,5);
    gyroTurn(90,8,1);
    gyroDrive(65,1,false,90,8);
    gyroTurn(180,8,1);
    gyroDrive(35,0.8,false,180,8);
    gyroDrive(2,-1,true,180,5);
    gyroDrive(50,0.8,false,180,5);
    sensorStopAuton = false;
    setIntakeSpeed(-200);
    pros::delay(200);
    setRollerSpeeds(200,200);
    gyroDrive(7,1,false,180,5);
    gyroDrive(7,-1,false,180,5);
    gyroDrive(7,1,false,180,5);
    gyroDrive(7,1,false,180,5);
    gyroDrive(7,-1,false,180,5);
    chassisDriveModel->forward(0.6);
    gyroDrive(2,1,true,180,5);
    pros::delay(500);
    gyroDrive(30,-1,false,180,1);




    chassisDriveModel->stop();
}