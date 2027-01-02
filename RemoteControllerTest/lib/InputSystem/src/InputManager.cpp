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
    AnalogInputManager.Update();
    delay(100); // TODO moet vervangen worden met een timer, is nu alleen voor eerste test leesbarder
}

void _DestroyManager()
{

}

