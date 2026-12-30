#include <Arduino.h>
#include "Controller.h"
#include "RobotCar.h"

void setup()
{
    // using Controller
    SetupController();
    

    // using RobotCar
    //SetupRobotCar();
}

void loop()
{
    // using Controller
    UpdateController();

    // using RobotCar
    //UpdateRobotCar();
}