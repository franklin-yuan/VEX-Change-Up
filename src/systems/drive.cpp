#include "main.h"

float leftXPosition;
float leftYPosition;
float rightXPosition;

auto xChassis = ChassisControllerBuilder()
    .withMotors(-1,2,3,-4)
    .withDimensions(AbstractMotor::gearset::green, {{3.25_in, 28.5_cm}, imev5GreenTPR})
    .withOdometry()
    .buildOdometry();

auto chassisDriveModel = std::dynamic_pointer_cast<XDriveModel>(xChassis->getModel());

void driveControl() {
leftXPosition = controller.getAnalog(ControllerAnalog::leftX);
leftYPosition = controller.getAnalog(ControllerAnalog::leftY);
rightXPosition = controller.getAnalog(ControllerAnalog::rightX);

chassisDriveModel->xArcade(leftXPosition,leftYPosition,-rightXPosition);
}
