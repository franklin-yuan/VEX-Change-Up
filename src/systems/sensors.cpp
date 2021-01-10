#include "main.h"

Controller controller;
pros::ADIAnalogIn topLineSensor('G');
pros::ADIAnalogIn topLineSensor2('F');
pros::ADIAnalogIn backLineSensor('H');
pros::Optical opticalSensor(9);