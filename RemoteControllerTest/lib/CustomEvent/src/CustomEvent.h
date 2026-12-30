#ifndef CUSTOMEVENT_H
#define CUSTOMEVENT_H

#include <stdio.h>
#include <Arduino.h>

#define MAX_LISTENERS 10 // TODO arraysize should be assigned per event.

typedef struct
{
    int MaxListeners;
    int ListenerCounter;
    void (*ListenerArray[MAX_LISTENERS])(); // function pointer array
} CustomEvent;



#endif