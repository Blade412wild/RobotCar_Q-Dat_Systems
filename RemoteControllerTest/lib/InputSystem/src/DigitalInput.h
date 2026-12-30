#ifndef DIGITALINPUT_H
#define DIGITALINPUT_H

#include <Arduino.h>
#include "EventManager.h"

typedef struct
{
    //const uint8_t Pin;
    uint8_t Pin;
    uint8_t Index;
    uint8_t CurrentValue; // high or low 
    uint8_t PreviousValue;
    uint8_t HighSignal;
    CustomEvent OnValueChanged;
} DigitalInput;

void ReadDigitalInput(DigitalInput* inputPtr);


#endif