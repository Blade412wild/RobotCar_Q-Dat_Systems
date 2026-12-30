#include <Arduino.h>
#include "Vector2.h"

#include "DigitalInput.h"
#include "AnalogInput.h"
#include "JoyStick.h"

#define MAX_DIGITAL_INPUTS 4

DigitalInput buttonLeft = {.Pin = 5, .HighSignal = 0};
DigitalInput buttonUp = {.Pin = 7, .HighSignal = 0};
DigitalInput buttonDown = {.Pin = 6, .HighSignal = 0};
DigitalInput buttonRight = {.Pin = 4, .HighSignal = 0};

DigitalInput digitalInputs[MAX_DIGITAL_INPUTS] = {
  buttonLeft,
  buttonUp,
  buttonDown,
  buttonRight,
};

//JoyStick joyStick = {.InputX = {.Pin = A15}, .InputY = { .Pin = A16}};

AnalogInput xAxis = {.Pin = 16};
AnalogInput yAxis = {.Pin = 17};

// forward declarations

/*

void setup()
{
  Serial.begin(115200);
  delay(2000);

  //pinMode(xAxis.Pin, INPUT);
  //pinMode(yAxis.Pin, INPUT);
  
}

void loop()
{
  ReadAnalogInput(&xAxis);
  ReadAnalogInput(&yAxis);

  Serial.printf(" | x : %d | y : %d | \n", xAxis.RawValue, yAxis.RawValue);


  delay(20);
  
}

void SetupDigitalInput(){
  for(int i = 0; i < MAX_DIGITAL_INPUTS; i++){
    DigitalInput* inputPtr = &digitalInputs[i];
    pinMode(inputPtr->Pin, INPUT_PULLUP);
    Serial.printf("pin(%d) pinMode : INPUT_PULLUP \n", inputPtr->Pin);
  }
  
}

void UpdateDigitalInputs(){
  for(int i = 0; i < MAX_DIGITAL_INPUTS; i++){
    DigitalInput* inputPtr = &digitalInputs[i];
    ReadDigitalInput(inputPtr);
  }
  Serial.print("...");
  Serial.printf("\n");

}
*/
