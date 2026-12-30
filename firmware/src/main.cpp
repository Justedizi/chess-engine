#include <Arduino.h>


void setup() {
  Serial.begin(115200);
  delay(200);
  //read input data( robot peices colour board type size)
  //calibrate all sensors 
  //move motors to neural position fully closed to calibrate
  //top view camera reading to see relative initial board orientation 
  Serial.println("ESP32D chess firmware booted.");
}

void loop() {
  //check for button press (clock) for your turn via to proceed
  //move robot hand to not obstruct cam view
  //camera read of chessboard 
  //image processing
  //send position data via wifi 
  
  //if previously sent positional data via wifi check for wifi packets arrive 
  //move to start grip position 
  //grip 
  //piezo-checking 
  //move to new position (non interferng lifting path)
  //release gripper 
  //remove button press flag (flip clock)

  delay(10);
}