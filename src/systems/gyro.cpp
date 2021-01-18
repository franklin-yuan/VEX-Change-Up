#include "main.h"
#include "math.h"

pros::Imu gyro(10);

double constrainAngle(double target){
    return atan2(sin(target*PI/180), cos(target*PI/180))*180/PI;
}

void gyroTurn(double targetAngle, double kp, double kd){
    chassisDriveModel->setBrakeMode(AbstractMotor::brakeMode::brake);
    int targetCounter = 0;
    double error;
    double lastError = 0;
    double derivative;
    double mappedError; 

    while (targetCounter<5){
        error = targetAngle-gyro.get_heading();
        mappedError = constrainAngle(error);
        derivative = constrainAngle(mappedError-lastError);
        chassisDriveModel->rotate(mappedError/360*kp+derivative/360*kd);
        lastError = mappedError;
        targetCounter = abs(mappedError) <= 1.2 ? targetCounter + 1 : 0;    
        pros::lcd::print(2, "Mapped Error = %.5f", mappedError);
        pros::lcd::print(3, "current Angle: %.5f", gyro.get_heading());
        pros::delay(10);
    }
    chassisDriveModel->stop();
}