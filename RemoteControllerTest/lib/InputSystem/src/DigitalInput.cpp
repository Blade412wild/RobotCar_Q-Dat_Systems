#include "DigitalInput.h"

void ReadDigitalInput(DigitalInput* inputPtr){
    inputPtr->CurrentValue = digitalRead(inputPtr->Pin);

    if(inputPtr->CurrentValue != inputPtr->PreviousValue){
        // buttonState changed
        //Serial.printf(" | pin(%d) = %d | ",inputPtr->Pin, inputPtr->CurrentValue);
        inputPtr->PreviousValue = inputPtr->CurrentValue;

        //tijdelijke check
        Invoke(&inputPtr->OnValueChanged);
    }
    
}
