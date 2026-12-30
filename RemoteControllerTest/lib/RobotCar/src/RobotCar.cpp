#include "RobotCar.h"
#include "ServerTest.h"

#define LED_INDICATION 2

void SetupRobotCar()
{
    pinMode(LED_INDICATION, OUTPUT);
    digitalWrite(LED_INDICATION, HIGH);
    
    SetupGATTServer();
}

void UpdateRobotCar()
{

}
