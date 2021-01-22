#include "main.h"

Controller controller;
pros::ADIAnalogIn topLineSensor('A');
pros::ADIAnalogIn topLineSensor2('B');
pros::ADIAnalogIn backLineSensor('H');
pros::Optical opticalSensor(20);