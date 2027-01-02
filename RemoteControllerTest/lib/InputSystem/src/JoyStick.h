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
int _ReverseValue(int currentValue, int maxValue);

void _SetRawVector2(Vector2 *rawVector2, JoyStick *joyStickPtr);

void _HandleDeadZone(Vector2 *rawVector2);
bool _IsValueInsideOfDeadZone(int currentValue);

float _MapValue(float currentValue, float oldMin, float oldMax, float newMin, float newMax);
void _MapVector2To2DInputVector(Vector2 *rawVector2Ptr, Vector2* jostickVector2Ptr);

bool _HasValueChanged(Vector2 *rawVector2, JoyStick *joyStickPtr);
bool _DidValueChangeEnough(int previousValue, int newValue, int stepSize);

// void _HandleInputChangedX(void);
// void _HandleInputChangedY(void);

#endif