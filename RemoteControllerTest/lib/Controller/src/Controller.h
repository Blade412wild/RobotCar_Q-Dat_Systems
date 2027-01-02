#if !defined(CONTROLLER_H)
#define CONTROLLER_H

#include <Arduino.h>
#include "InputManager.h"
#include "ClientTest.h"
#include "EventManager.h"
#include "JoyStick.h"

extern JoyStick Joystick;

//public 
void SetupController();
void UpdateController();

// private 
void _SetupButtonEvents(void);

void _HandleButton00ValueChanged(void);
void _HandleButton01ValueChanged(void);
void _HandleButton02ValueChanged(void);
void _HandleButton03ValueChanged(void);

void _HandleJoystickValueChanged(void);

void _ShowButtonValue(DigitalInput *digInputPtr, int index);
void _ShowJoystickValue(JoyStick *joyStickPtr);

#endif // CONTROLLER_H
