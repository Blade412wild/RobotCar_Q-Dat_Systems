
#ifndef INPUTMANAGER_H
#define INPUTMANAGER_H

#include "Manager.h"

void _InitInputManager(void);
void _UpdateInputManager(void);
void _DestroyManager(void);

static Manager InputManager = {
    .IsActive = false,
    .Init = _InitInputManager,
    .Update = _UpdateInputManager,
    .Destroy = _DestroyManager,
};

#endif
