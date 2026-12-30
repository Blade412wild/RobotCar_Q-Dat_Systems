#include "RobotCar.h"
#include "ServerTest.h"
#include "InputManager.h"

#define LED_INDICATION 2

void SetupRobotCar()
{
    pinMode(LED_INDICATION, OUTPUT);
    digitalWrite(LED_INDICATION, HIGH);

    InputManager.Init();

    SetupGATTServer();
}

void UpdateRobotCar()
{
    InputManager.Update();
}
