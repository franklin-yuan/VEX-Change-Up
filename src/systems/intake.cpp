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

    //Ignore sorting
    if(controller.getDigital(ControllerDigital::R1) && controller.getDigital(ControllerDigital::X)){

    }
    //Intake, no scoring
    else if(controller.getDigital(ControllerDigital::R1) && controller.getDigital(ControllerDigital::B)){

    }
    //Intake, with sorting
    else if(controller.getDigital(ControllerDigital::R1)){

    }
    //Outwards
    else if(controller.getDigital(ControllerDigital::R2)){

    }
    //Eject out back
    else if(controller.getDigital(ControllerDigital::down)){
 
    }
    //Stop
    else{

    }
}