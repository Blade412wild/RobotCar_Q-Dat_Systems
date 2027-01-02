
#include "JoyStick.h"

void InitJoyStick(JoyStick *joyStickPtr, int inputIndexX, int inputIndexY)
{
    joyStickPtr->InputX = GetAnalogInput(inputIndexX);
    joyStickPtr->InputY = GetAnalogInput(inputIndexY);

    InitEvent(&joyStickPtr->OnValueChanged);

    // AddListener(&joyStickPtr->InputX->OnValueChanged, _HandleInputChangedX);
    // AddListener(&joyStickPtr->InputY->OnValueChanged, _HandleInputChangedY);
}

void UpdateJoystick(JoyStick *joyStickPtr)
{
    Vector2 rawVector2Ptr;

    // setup the rawVector2 and fixed polarity, so 0-4096 instead of 4096-0
    _SetRawVector2(&rawVector2Ptr, joyStickPtr);

    //helps with stick drift
    _HandleDeadZone(&rawVector2Ptr);

    // maps the rawVector data to the joystick Input Value -1 -> 1
    _MapVector2To2DInputVector(&rawVector2Ptr, &joyStickPtr->CurrentValue);

    // checks if step distance is big enough and updates previous value
    if (_HasValueChanged(&rawVector2Ptr, joyStickPtr))
    {
        // invokes onvalue change event
        Invoke(&joyStickPtr->OnValueChanged);
    }
}

void _SetRawVector2(Vector2 *rawVector2Ptr, JoyStick *joyStickPtr)
{
    rawVector2Ptr->x = joyStickPtr->InputX->RawValue;
    rawVector2Ptr->y = joyStickPtr->InputY->RawValue;

    // changes the direction so 0-100 becomes 100-0
    rawVector2Ptr->x = _ReverseValue(rawVector2Ptr->x, DAC_RESOLUTION);
    rawVector2Ptr->y = _ReverseValue(rawVector2Ptr->y, DAC_RESOLUTION);
}

void _HandleDeadZone(Vector2 *rawVector2Ptr)
{
    // checks if value is in the deadzone
    if (_IsValueInsideOfDeadZone(rawVector2Ptr->x))
    {
        rawVector2Ptr->x = JoyStickMiddle;
    }

    if (_IsValueInsideOfDeadZone(rawVector2Ptr->y))
    {
        rawVector2Ptr->y = JoyStickMiddle;
    }
}

bool _IsValueInsideOfDeadZone(int currentValue)
{
    if (currentValue > DeadZoneBottom && currentValue < DeadZoneTop)
        return true;

    return false;
}

bool _HasValueChanged(Vector2 *rawVector2, JoyStick *joyStickPtr)
{
    bool xChanged = false;
    bool yChanged = false;

    if (_DidValueChangeEnough(joyStickPtr->PreviousRawValue.x, rawVector2->x, stepDistance))
    {
        xChanged = true;
        joyStickPtr->PreviousRawValue.x = rawVector2->x;
    }

    if (_DidValueChangeEnough(joyStickPtr->PreviousRawValue.y, rawVector2->y, stepDistance))
    {
        yChanged = true;
        joyStickPtr->PreviousRawValue.y = rawVector2->y;
    }

    if (xChanged || yChanged)
    {
        return true;
    }

    return false;
}

bool _DidValueChangeEnough(int previousValue, int newValue, int stepSize)
{
    if (newValue < previousValue - stepSize || newValue > previousValue + stepSize)
        return true;

    return false;
}

int _ReverseValue(int currentValue, int maxValue)
{
    int value = maxValue - currentValue;

    if (value == 1)
    {
        value = 0;
    }

    return value;
}

float _MapValue(float currentValue, float oldMin, float oldMax, float newMin, float newMax)
{
    return (currentValue - oldMin) * (newMax - newMin) / (oldMax - oldMin) + newMin;
}

void _MapVector2To2DInputVector(Vector2 *rawVector2Ptr, Vector2 *jostickVector2Ptr)
{
    jostickVector2Ptr->x = _MapValue(rawVector2Ptr->x, 0, DAC_RESOLUTION, -1.0f, 1.0f);
    jostickVector2Ptr->y = _MapValue(rawVector2Ptr->y, 0, DAC_RESOLUTION, -1.0f, 1.0f);
}