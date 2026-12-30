#ifndef DIGITALINPUTMANAGER
#define DIGITALINPUTMANAGER

#include "Manager.h"
#include "DigitalInput.h"

#define MAXDIGITALINPUTS 5

void _InitDigitalInputManager();
void _UpdateDigitalInputManager();
void _DestroyDigitalInputManager();


Manager DigitalInputManager = {
    .Init = _InitDigitalInputManager,
    .Update = _UpdateDigitalInputManager,
    .Destroy = _DestroyDigitalInputManager,
};

DigitalInput digitalInputs[MAXDIGITALINPUTS];



#endif