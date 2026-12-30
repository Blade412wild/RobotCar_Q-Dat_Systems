
#include "AnalogInputManager.h"

Manager AnalogInputManager = {
    .Init = _InitAnalogInputManager,
    .Update = _UpdateAnalogInputManager,
    .Destroy = _DestroyAnalogManager,
};

void _InitAnalogInputManager(){
    Serial.println("init analogManager");
}

void _UpdateAnalogInputManager(){
    Serial.println("Update analogManager");
}

void _DestroyAnalogManager(){
    Serial.println("Destroy analogManager");

}
