
#include "JoyStick.h"

void InitJoyStick(JoyStick *joyStickPtr)
{
    InitInput(&joyStickPtr->InputX);
    InitInput(&joyStickPtr->InputY);
}

void UpdateJoyStickInput(JoyStick *joyStickPtr)
{
    //Serial.printf(" before : | X : %d | y : %d | \n", joyStickPtr->InputX.RawValue, joyStickPtr->InputY.RawValue);


    ReadAnalogInput(&joyStickPtr->InputX);
    ReadAnalogInput(&joyStickPtr->InputY);

    //Serial.printf(" after : | X : %d | y : %d | \n", joyStickPtr->InputX.RawValue, joyStickPtr->InputY.RawValue);


    int xValue = joyStickPtr->InputX.RawValue ;/// 100.0f;
    int yValue = joyStickPtr->InputY.RawValue ;/// 100.0f;

    joyStickPtr->Value.x = xValue;
    joyStickPtr->Value.y = yValue;

    Serial.printf(" | Vector2(%d, %d) | ", xValue, yValue);
    // Serial.printf("Vector2(%d, %d)\n", joyStickPtr->Value.x, joyStickPtr->Value.y);
}
