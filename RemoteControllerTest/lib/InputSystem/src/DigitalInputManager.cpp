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
DigitalInput digitalInputs[MAXDIGITALINPUTS] = {
    digitalInput00,
    digitalInput01,
    digitalInput02,
    digitalInput03,
};

void _InitDigitalInputManager()
{

    Serial.println("Init Digital Input Manager:");

    for (int i = 0; i < MAXDIGITALINPUTS; i++)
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
    for (int i = 0; i < MAXDIGITALINPUTS; i++)
    {
        ReadDigitalInput(&digitalInputs[i]);

        //Serial.printf("input %d : %d\n", digitalInputs[i].Index, digitalInputs[i].CurrentValue);
    }
    delay(100); //TODO moet vervangen worden met een timer, is nu alleen voor eerste test leesbarder

    // checks if an input has changed
}

void _DestroyDigitalInputManager()
{
}