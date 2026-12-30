#if !defined(CONTROLLER_H)
#define CONTROLLER_H

#include <Arduino.h>
#include "InputManager.h"
#include "ClientTest.h"
#include "EventManager.h"

//public 
void SetupController();
void UpdateController();

// private 
void _HandleButton00ValueChanged(void);
void _HandleButton01ValueChanged(void);
void _HandleButton02ValueChanged(void);
void _HandleButton03ValueChanged(void);

void _SetupButtonEvents(void);
void _ShowButtonValue(DigitalInput *digInputPtr, int index);

#endif // CONTROLLER_H
