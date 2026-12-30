#ifndef JOYSTICK_H
#define JOYSTICK_H

#include <Arduino.h>
#include "Vector2.h"
#include "AnalogInput.h"

typedef struct
{
    Vector2 Value;
    AnalogInput InputX;
    AnalogInput InputY;

} JoyStick;

void InitJoyStick(JoyStick* joyStickPtr);
void UpdateJoyStickInput(JoyStick* joyStickPtr);

#endif