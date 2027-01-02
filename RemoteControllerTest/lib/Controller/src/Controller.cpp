#include "Controller.h"

JoyStick Joystick;

void SetupController()
{
    Serial.begin(9600);
    Serial.println("SetupController");

    InputManager.Init();
    _SetupButtonEvents();
    // SetupClient();
}

void UpdateController()
{
    // UpdateClient();
    InputManager.Update();
    UpdateJoystick(&Joystick);
}

void _SetupButtonEvents(void)
{
    DigitalInput *digitalPtr00 = GetDigitalInput(BUTTON_00);
    DigitalInput *digitalPtr01 = GetDigitalInput(BUTTON_01);
    DigitalInput *digitalPtr02 = GetDigitalInput(BUTTON_02);
    DigitalInput *digitalPtr03 = GetDigitalInput(BUTTON_03);

    AddListener(&digitalPtr00->OnValueChanged, _HandleButton00ValueChanged);
    AddListener(&digitalPtr01->OnValueChanged, _HandleButton01ValueChanged);
    AddListener(&digitalPtr02->OnValueChanged, _HandleButton02ValueChanged);
    AddListener(&digitalPtr03->OnValueChanged, _HandleButton03ValueChanged);

    InitJoyStick(&Joystick, JOYSTICK[0], JOYSTICK[1]);
    AddListener(&Joystick.OnValueChanged, _HandleJoystickValueChanged);
}

void _HandleButton00ValueChanged(void)
{
    _ShowButtonValue(GetDigitalInput(BUTTON_00), BUTTON_00);
}

void _HandleButton01ValueChanged(void)
{
    _ShowButtonValue(GetDigitalInput(BUTTON_01), BUTTON_01);
}

void _HandleButton02ValueChanged(void)
{
    _ShowButtonValue(GetDigitalInput(BUTTON_02), BUTTON_02);
}

void _HandleButton03ValueChanged(void)
{
    _ShowButtonValue(GetDigitalInput(BUTTON_03), BUTTON_03);
}

void _HandleJoystickValueChanged(void)
{
    _ShowJoystickValue(&Joystick);
}

void _ShowButtonValue(DigitalInput *digInputPtr, int index)
{
    Serial.printf("callback Button %d : ", index);
    Serial.println(digInputPtr->CurrentValue);
}

void _ShowJoystickValue(JoyStick *joyStickPtr)
{
    Serial.printf("joystick : (%f, %f) \n", joyStickPtr->CurrentValue.x, joyStickPtr->CurrentValue.y);
    // Serial.println(joyStickPtr->CurrentValue);
}
