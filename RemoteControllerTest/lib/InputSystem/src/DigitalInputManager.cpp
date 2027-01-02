#include "DigitalInputManager.h"

Manager DigitalInputManager = {
    .Init = _InitDigitalInputManager,
    .Update = _UpdateDigitalInputManager,
    .Destroy = _DestroyDigitalInputManager,
};

// Setup Digital Inputs
DigitalInput digitalInput00 = {.Pin = 5, .HighSignal = 0};
DigitalInput digitalInput01 = {.Pin = 7, .HighSignal = 0};
DigitalInput digitalInput02 = {.Pin = 6, .HighSignal = 0};
DigitalInput digitalInput03 = {.Pin = 4, .HighSignal = 0};

// needs to be in the same order as the inputs in de InputManager
DigitalInput digitalInputs[MAX_DIGITAL_INPUTS] = {
    digitalInput00,
    digitalInput01,
    digitalInput02,
    digitalInput03,
};

void _InitDigitalInputManager()
{
    Serial.println("Init Digital Input Manager:");

    for (int i = 0; i < MAX_DIGITAL_INPUTS; i++)
    {
        DigitalInput* digitalPtr = &digitalInputs[i];

        Serial.printf("digitalInput %d ", i);
        digitalPtr->Index = i;

        pinMode(digitalPtr->Pin, INPUT_PULLUP);
        InitEvent(&digitalPtr->OnValueChanged);
    }
}

void _UpdateDigitalInputManager()
{
    //Serial.println("Update digitalInputs");
    // reads input
    for (int i = 0; i < MAX_DIGITAL_INPUTS; i++)
    {
        ReadDigitalInput(&digitalInputs[i]);

        //Serial.printf("input %d : %d\n", digitalInputs[i].Index, digitalInputs[i].CurrentValue);
    }

    // checks if an input has changed
}

void _DestroyDigitalInputManager()
{

}

DigitalInput *GetDigitalInput(uint8_t index)
{
    int arrayLenght = sizeof(digitalInputs) / sizeof(digitalInputs[0]);

    if (index > arrayLenght - 1)
    {
        Serial.println("!!index from GetDigitalInput is outofbound");
        return &digitalInputs[0];
    }

    else
    {
        return &digitalInputs[index];
    }
}