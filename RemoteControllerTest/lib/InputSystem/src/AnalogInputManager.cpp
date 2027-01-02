
#include "AnalogInputManager.h"

Manager AnalogInputManager = {
    .Init = _InitAnalogInputManager,
    .Update = _UpdateAnalogInputManager,
    .Destroy = _DestroyAnalogManager,
};

AnalogInput analogInput01{.Pin = 9}; 
AnalogInput analogInput02{.Pin = 10};

AnalogInput AnalogInputs[MAX_ANALOG_INPUTS] = {
    analogInput01,
    analogInput02,
};

void _InitAnalogInputManager()
{
    //Serial.println("init analogManager");

    for (int i = 0; i < MAX_ANALOG_INPUTS; i++)
    {
        AnalogInput *analogPtr = &AnalogInputs[i];

        Serial.printf("Analog Input %d ", i);
        analogPtr->Index = i;

        pinMode(analogPtr->Pin, INPUT_PULLUP);
        InitEvent(&analogPtr->OnValueChanged);
    }
}

void _UpdateAnalogInputManager()
{
    //Serial.println("Update analogManager");

    for (int i = 0; i < MAX_ANALOG_INPUTS; i++)
    {
        ReadAnalogInput(&AnalogInputs[i]);
    }
}

void _DestroyAnalogManager()
{
    Serial.println("Destroy analogManager");
}

AnalogInput *GetAnalogInput(uint8_t index)
{
    int arrayLenght = sizeof(AnalogInputs) / sizeof(AnalogInputs[0]);

    if (index > arrayLenght - 1)
    {
        Serial.println("!!index from GetAnalogInput is outofbound");
        return &AnalogInputs[0];
    }

    else
    {
        return &AnalogInputs[index];
    }
}
