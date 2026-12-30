#include "InputManager.h"

Manager InputManager = {
    .IsActive = false,
    .Init = _InitInputManager,
    .Update = _UpdateInputManager,
    .Destroy = _DestroyManager,
};

void _InitInputManager()
{
    DigitalInputManager.Init();
    AnalogInputManager.Init();
}

void _UpdateInputManager()
{
    DigitalInputManager.Update();
    //AnalogInputManager.Update();
}

void _DestroyManager()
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

// AnalogInput *GetAnalogInput(uint8_t index)
// {

// }
