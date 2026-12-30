#ifndef ANALOGINPUTMANAGER
#define ANALOGINPUTMANAGER

#include "Manager.h"
#include "AnalogInput.h"

#define MAXANALOGINPUTS 6

extern Manager AnalogInputManager;

extern AnalogInput analogInputs[MAXANALOGINPUTS];

void _InitAnalogInputManager();
void _UpdateAnalogInputManager();
void _DestroyAnalogManager();


#endif