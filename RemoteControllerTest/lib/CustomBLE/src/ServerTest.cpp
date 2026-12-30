/*
  Complete Getting Started Guide: https://RandomNerdTutorials.com/esp32-bluetooth-low-energy-ble-arduino-ide/
  Based on Neil Kolban example for IDF: https://github.com/nkolban/esp32-snippets/blob/master/cpp_utils/tests/BLE%20Tests/SampleServer.cpp
  Ported to Arduino ESP32 by Evandro Copercini
*/

#include "ServerTest.h"

// See the following for generating UUIDs:
// https://www.uuidgenerator.net/

#define MOVE_SERVICE_UUID "d18bf130-fcf4-4383-bc26-20dff4da869a"
#define MOVE_DIR_TARGET_CHARACTERISTIC_UUID "0bfbd4a1-79f2-41ef-b1f4-b21a67c3d25d"
#define INPUT_INTENSITY_CHARACTERISTIC_UUID "8d5cd968-c77e-4626-96ae-fc46de858c52"
#define TURBO_ACTIVATION_CHARACTERISTIC_UUID "54e8adab-31a9-48a1-abf4-70fb72fb8d8e"

#define ROBOTSTATE_SERVICE_UUID "ccd32cb8-b5d2-4d68-90b5-09b9ee575edd"
#define ROBOTCAR_CURRENTSTATE_CHARACTERISTIC_UUID "82556625-d302-4dc1-b0d4-bed5406db8b7"

#define CONNECTED_LED_PIN 4
#define TURBO_LED_PIN 5

// Called whenever the Controller writes a value
class LEDCallbacks : public BLECharacteristicCallbacks
{

  void onWrite(BLECharacteristic *characteristic)
  {

    std::string value = characteristic->getValue();

    if (value == "1")
    {

      digitalWrite(TURBO_LED_PIN, HIGH);
      Serial.println("LED ON");
    }
    else if (value == "0")
    {

      digitalWrite(TURBO_LED_PIN, LOW);
      Serial.println("LED OFF");
    }
    else
    {
      Serial.println("Unknown command");
    }
  }
};

class OnConnectionCallBack : public BLEServerCallbacks
{

  void onConnect(BLEServer *pServer)
  {
    digitalWrite(CONNECTED_LED_PIN, HIGH);
    Serial.print("CONNECTED");
  }

  void onDisconnect(BLEServer *pServer)
  {
    digitalWrite(CONNECTED_LED_PIN, LOW);
    Serial.print("DISCONNECTED");
    //  StartAdvertising();
    BLEDevice::startAdvertising();
  }
};

void SetupGATTServer()
{
  Serial.begin(115200);
  Serial.println("Starting BLE work!");

  pinMode(CONNECTED_LED_PIN, OUTPUT);
  pinMode(TURBO_LED_PIN, OUTPUT);

  delay(1000);

  BLEDevice::init("RobotCar");
  BLEServer *pServer = BLEDevice::createServer();

  pServer->setCallbacks(new OnConnectionCallBack());

  SetupMoveService(pServer);
  SetupRobotStateService(pServer);

  StartAdvertising();
}

void StartAdvertising()
{
  // BLEAdvertising *pAdvertising = pServer->getAdvertising();  // this still is working for backward compatibility
  BLEAdvertising *pAdvertising = BLEDevice::getAdvertising();
  pAdvertising->addServiceUUID(MOVE_SERVICE_UUID);
  pAdvertising->addServiceUUID(ROBOTSTATE_SERVICE_UUID);
  pAdvertising->setScanResponse(true);
  pAdvertising->setMinPreferred(0x06); // functions that help with iPhone connections issue
  pAdvertising->setMinPreferred(0x12);
  BLEDevice::startAdvertising();
  Serial.println("Characteristic defined! Now you can read it in your phone!");
}

void SetupMoveService(BLEServer *pServer)
{
  // creating the move service
  BLEService *moveService = pServer->createService(MOVE_SERVICE_UUID);

  // creating the MoveDirectionTarget Characteristic
  BLECharacteristic *moveDirTargetCharacteristic = moveService->createCharacteristic(
      MOVE_DIR_TARGET_CHARACTERISTIC_UUID,
      BLECharacteristic::PROPERTY_READ |
          BLECharacteristic::PROPERTY_WRITE);

  moveDirTargetCharacteristic->setValue("(0,0)");

  // creating the Input Intensity Characteristic
  BLECharacteristic *inputIntensityCharacteristic = moveService->createCharacteristic(
      INPUT_INTENSITY_CHARACTERISTIC_UUID,
      BLECharacteristic::PROPERTY_READ |
          BLECharacteristic::PROPERTY_WRITE);

  inputIntensityCharacteristic->setValue("1%");

  // creating the Turbo Activation Characteristic
  BLECharacteristic *turboActivationCharacteristic = moveService->createCharacteristic(
      TURBO_ACTIVATION_CHARACTERISTIC_UUID,
      BLECharacteristic::PROPERTY_READ |
          BLECharacteristic::PROPERTY_WRITE);

  turboActivationCharacteristic->setValue("TURBO IS ON");

  // Register callback
  turboActivationCharacteristic->setCallbacks(new LEDCallbacks());

  moveService->start();
}

void SetupRobotStateService(BLEServer *pServer)
{
  BLEService *RobotCarStateService = pServer->createService(ROBOTSTATE_SERVICE_UUID);

  // creating RobotState Characteristic
  BLECharacteristic *currentRobotStateCharacteristic = RobotCarStateService->createCharacteristic(
      ROBOTCAR_CURRENTSTATE_CHARACTERISTIC_UUID,
      BLECharacteristic::PROPERTY_READ |
          BLECharacteristic::PROPERTY_WRITE);

  currentRobotStateCharacteristic->setValue("IDLE");
  RobotCarStateService->start();
}
