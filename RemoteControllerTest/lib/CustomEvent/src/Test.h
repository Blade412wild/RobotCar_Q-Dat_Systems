#ifndef TESTWOW_H
#define TESTWOW_H

#include <stdio.h>
#include <Arduino.h>

#define MAX_LISTENERS 10 // TODO arraysize should be assigned per event.

typedef struct
{
    int MaxListeners;
    int ListenerCounter;
    void (*ListenerArray[MAX_LISTENERS])(); // function pointer array
} TestWow;


#endif