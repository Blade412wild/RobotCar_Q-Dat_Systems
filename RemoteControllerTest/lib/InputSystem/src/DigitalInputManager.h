#ifndef DIGITALINPUTMANAGER
#define DIGITALINPUTMANAGER

#include "Manager.h"
#include "DigitalInput.h"
#include "EventManager.h"

#define MAX_DIGITAL_INPUTS 4

extern Manager DigitalInputManager;

// Setup Digital Inputs
extern DigitalInput digitalInput00;
extern DigitalInput digitalInput01;
extern DigitalInput digitalInput02;
extern DigitalInput digitalInput03;

// needs to be in the same order as the inputs in de InputManager
extern DigitalInput digitalInputs[MAX_DIGITAL_INPUTS];

DigitalInput* GetDigitalInput(uint8_t index);


void _InitDigitalInputManager();
void _UpdateDigitalInputManager();
void _DestroyDigitalInputManager();
void _SetupDigitalInputArray();

#endif