#ifndef ANALOGINPUT_H
#define ANALOGINPUT_H

#include <Arduino.h>
#include "Vector2.h"

typedef struct {
    uint8_t Pin;
    int RawValue;
    Vector2 Thresholds;


} AnalogInput;

void ReadAnalogInput(AnalogInput* inputPtr);

void InitInput(AnalogInput* inputPtr);

#endif