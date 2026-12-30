#ifndef SERVERTEST_H
#define SERVERTEST_H

#include <BLEDevice.h>
#include <BLEUtils.h>
#include <BLEServer.h>
#include <Arduino.h>



void SetupGATTServer();
void SetupMoveService(BLEServer *pServer);
void SetupRobotStateService(BLEServer *pServer);
void SetupAdvertising();


#endif