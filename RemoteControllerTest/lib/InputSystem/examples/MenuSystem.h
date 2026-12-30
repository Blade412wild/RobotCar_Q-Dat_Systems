#ifndef MENUSYSTEM_H
#define MENUSYSTEM_H

#include "Manager.h"

Manager MenuSystem = {
    .Init = _InitMenuSystem,
    .Update = _UpdateMenuSystem,
    .Destroy = _DestroyMenuSystem

};

void _InitMenuSystem();
void _UpdateMenuSystem();
void _DestroyMenuSystem();

void Activate();
void Cancel();

void Up();
void Down();
void Left();
void Right();

void OpenMenu();

#endif