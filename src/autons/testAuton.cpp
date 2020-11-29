#include "main.h"

void testAuton(){
    xChassis->moveDistance(18_in);
    xChassis->waitUntilSettled();
    xChassis->turnToAngle(45_deg);
    xChassis->waitUntilSettled();
    xChassis->stop();
}