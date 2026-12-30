#include "InputManager.h"
#include "AnalogInputManager.h"
#include "DigitalInputManager.h"

#include "DigitalInput.h"
#include "AnalogInput.h"


void _InitInputManager()
{
    DigitalInputManager.Init();
    AnalogInputManager.Init();
}

void _UpdateInputManager()
{
    DigitalInputManager.Update();
    AnalogInputManager.Update();
}

void _DestroyManager()
{
    
}
