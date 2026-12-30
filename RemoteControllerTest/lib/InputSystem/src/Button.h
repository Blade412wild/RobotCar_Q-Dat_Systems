#ifndef JOYSTICK_H
#define JOYSTICK_H

#include <Arduino.h>
#include "DigitalInput.h"
#include "CustomEvent.h";

typedef struct
{
    DigitalInput Input;
    CustomEvent OnButtonPress;
    
} Button;

#endif