#include "main.h"


Motor leftIntake(5);
Motor rightIntake(-6);

void setIntakeSpeed(int speed) {
    leftIntake.moveVelocity(speed);
    rightIntake.moveVelocity(speed);
}

void intakeControl() {
    if(controller.getDigital(ControllerDigital::R1)){
        setIntakeSpeed(200);
    }else if(controller.getDigital(ControllerDigital::R2)){
        setIntakeSpeed(-200);
    }else{
        setIntakeSpeed(0);
    }
}