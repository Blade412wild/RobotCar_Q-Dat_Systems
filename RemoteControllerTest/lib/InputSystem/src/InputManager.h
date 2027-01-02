#ifndef INPUTMANAGER_H
#define INPUTMANAGER_H

#include "Manager.h"
#include "AnalogInputManager.h"
#include "DigitalInputManager.h"

// index and places within the array
#define BUTTON_00 0
#define BUTTON_01 1
#define BUTTON_02 2
#define BUTTON_03 3

// index place within input array
#define JOYSTICK ((const uint8_t[2]){0, 1})

// #define JOYSTICK_02 0
// #define TRIGGER_R1 0
// #define TRIGGER_R2 0
// #define TRIGGER_L1 0
// #define TRIGGER_L2 0

extern Manager InputManager;

void _InitInputManager(void);
void _UpdateInputManager(void);
void _DestroyManager(void);

#endif
