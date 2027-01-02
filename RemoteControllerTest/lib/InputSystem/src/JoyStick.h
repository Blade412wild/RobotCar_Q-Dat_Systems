#ifndef JOYSTICK_H
#define JOYSTICK_H

#include <Arduino.h>
#include <math.h>
#include "Vector2.h"
#include "AnalogInputManager.h"

const int JoyStickMiddle = DAC_RESOLUTION / 2; // no *0,5 because I choose for an int type
const int Deadzone = 120;
const int DeadZoneTop = JoyStickMiddle + Deadzone;
const int DeadZoneBottom = JoyStickMiddle - Deadzone;

const int stepDistance = 10;

typedef struct
{
    Vector2 CurrentValue;
    Vector2 PreviousRawValue;
    AnalogInput *InputX;
    AnalogInput *InputY;
    CustomEvent OnValueChanged;

} JoyStick;

void InitJoyStick(JoyStick *joyStickPtr, int inputIndexX, int inputIndexY);
void UpdateJoystick(JoyStick *joyStickPtr);

void RemoveListenerToJoystick(JoyStick *joyStickPtr);
void AddListenerToJoyStick(JoyStick *joyStickPtr);

bool _IsValueInsideOfDeadZone(int currentValue);
bool _DidValueChangedEnough(int oldValue, int newValue, int stepSize);

int _ReverseValue(int currentValue, int maxValue);
float _mapValue(float currentValue, float oldMin, float oldMax, float newMin, float newMax);
float _normalizeVector(float value);

// void _HandleInputChangedX(void);
// void _HandleInputChangedY(void);

#endif