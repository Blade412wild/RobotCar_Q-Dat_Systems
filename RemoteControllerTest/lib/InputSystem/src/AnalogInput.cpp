#include "AnalogInput.h"

void InitInput(AnalogInput *inputPtr)
{
    pinMode(inputPtr->Pin, INPUT);
}

void ReadAnalogInput(AnalogInput *inputPtr)
{
    inputPtr->RawValue = analogRead(inputPtr->Pin);
    Invoke(&inputPtr->OnValueChanged);
    //Serial.printf("during RawValue = %d \n", inputPtr->RawValue);
}
