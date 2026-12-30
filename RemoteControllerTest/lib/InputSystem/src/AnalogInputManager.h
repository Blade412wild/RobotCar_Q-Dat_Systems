#ifndef ANALOGINPUTMANAGER
#define ANALOGINPUTMANAGER

#include "Manager.h"
#include "AnalogInput.h"

#define MAXANALOGINPUTS 6


AnalogInput analogInputs[MAXANALOGINPUTS];
void _InitAnalogInputManager();
void _UpdateAnalogInputManager();
void _DestroyAnalogManager();

static Manager AnalogInputManager = {
    .Init = _InitAnalogInputManager,
    .Update = _UpdateAnalogInputManager,
    .Destroy = _DestroyAnalogManager,
};

#endif