#ifndef ANALOGINPUT_H
#define ANALOGINPUT_H

#include <Arduino.h>
#include "Vector2.h"
#include "EventManager.h"

typedef struct
{
    uint8_t Pin;
    uint8_t Index;

    int RawValue;
    CustomEvent OnValueChanged;

} AnalogInput;

void ReadAnalogInput(AnalogInput *inputPtr);

void InitInput(AnalogInput *inputPtr);

#endif