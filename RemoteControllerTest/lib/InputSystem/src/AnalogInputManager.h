#ifndef ANALOGINPUTMANAGER
#define ANALOGINPUTMANAGER

#include "Manager.h"
#include "AnalogInput.h"

#define MAX_ANALOG_INPUTS 2
#define DAC_RESOLUTION 4096 // 12 bit

extern Manager AnalogInputManager;

//AnalogInputs
extern AnalogInput analogInput01;
extern AnalogInput analogInput02;

extern AnalogInput AnalogInputs[MAX_ANALOG_INPUTS];



void _InitAnalogInputManager();
void _UpdateAnalogInputManager();
void _DestroyAnalogManager();

AnalogInput* GetAnalogInput(uint8_t index);

#endif