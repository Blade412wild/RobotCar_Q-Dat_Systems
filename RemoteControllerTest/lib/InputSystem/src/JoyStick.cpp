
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
    Vector2 value;

    value.x = joyStickPtr->InputX->RawValue;
    value.y = joyStickPtr->InputY->RawValue;

    value.x = _ReverseValue(value.x, DAC_RESOLUTION);
    value.y = _ReverseValue(value.y, DAC_RESOLUTION);

    if (_IsValueInsideOfDeadZone(value.x))
    {
        value.x = JoyStickMiddle;
    }

    if (_IsValueInsideOfDeadZone(value.y))
    {
        value.y = JoyStickMiddle;
    }

    joyStickPtr->CurrentValue.x = _normalizeVector(value.x);
    joyStickPtr->CurrentValue.y = _normalizeVector(value.y);

    // joyStickPtr->CurrentValue.x = value.x;
    // joyStickPtr->CurrentValue.y = value.y;

    bool xChanged = false;
    bool yChanged = false;

    if (_DidValueChangedEnough(joyStickPtr->PreviousRawValue.x, value.x, stepDistance))
    {
        xChanged = true;
        joyStickPtr->PreviousRawValue.x = value.x;
    }

    if (_DidValueChangedEnough(joyStickPtr->PreviousRawValue.y, value.y, stepDistance))
    {
        yChanged = true;
        joyStickPtr->PreviousRawValue.y = value.y;
    }

    if (xChanged || yChanged)
    {
        Invoke(&joyStickPtr->OnValueChanged);
    }
}

bool _DidValueChangedEnough(int oldValue, int newValue, int stepSize)
{
    if (newValue < oldValue - stepSize || newValue > oldValue + stepSize)
        return true;

    return false;
}

bool _IsValueInsideOfDeadZone(int currentValue)
{
    if (currentValue > DeadZoneBottom && currentValue < DeadZoneTop)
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

float _normalizeVector(float value)
{
    float mappedValue = _mapValue(value, 0, DAC_RESOLUTION, -1.0f, 1.0f);
    return mappedValue;
}

float _mapValue(float currentValue, float oldMin, float oldMax, float newMin, float newMax)
{
    return (currentValue - oldMin) * (newMax - newMin) / (oldMax - oldMin) + newMin;
}

