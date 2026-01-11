#include "BluetoothSerial.h"
#include <Arduino.h>

BluetoothSerial serialBT;


char btSignal;

int Speed = 100;

int R1PWM = 19;
int R2PWM = 21;

int L1PWM = 23;
int L2PWM = 22;


#define R1 0
#define R2 1
#define L1 2
#define L2 3

//  if you not want light in your bot , so do not follow below step
int backLight = 27;    // Reverse light
int frontLight = 25;   // Front headlight
int leftIndicator = 33;    // left  light
int rightIndicator = 32;  //right light


unsigned long leftTimer = 0;
unsigned long rightTimer = 0;
unsigned long hazardTimer = 0;


  bool hazardMode = false;

void setup() {
  Serial.begin(115200);

  //Bluetooth Name
  serialBT.begin("Sayan hazra Lead of team HERTZ ROBOTIC");
 
  //output pin declare
  pinMode(R1PWM, OUTPUT);
  pinMode(R2PWM, OUTPUT);
  pinMode(L1PWM, OUTPUT);
  pinMode(L2PWM, OUTPUT);


  // Light pins
  pinMode(backLight, OUTPUT);
  pinMode(frontLight, OUTPUT);
  pinMode(leftIndicator, OUTPUT);
  pinMode(rightIndicator, OUTPUT);

  
  digitalWrite(backLight, LOW);
  digitalWrite(frontLight, LOW);
  digitalWrite(leftIndicator, LOW);
  digitalWrite(rightIndicator, LOW);

  // Setup PWM channels
  ledcSetup(R1, 5000, 8);
  ledcAttachPin(R1PWM, R1);
  ledcSetup(R2, 5000, 8);
  ledcAttachPin(R2PWM, R2);
  ledcSetup(L1, 5000, 8);
  ledcAttachPin(L1PWM, L1);
  ledcSetup(L2, 5000, 8);
  ledcAttachPin(L2PWM, L2);
}

void blinkLeft() {
  if (millis() - leftTimer >= 300) {
    leftTimer = millis();
    digitalWrite(leftIndicator, !digitalRead(leftIndicator));
  }
}

void blinkRight() {
  if (millis() - rightTimer >= 300) {
    rightTimer = millis();
    digitalWrite(rightIndicator, !digitalRead(rightIndicator));
  }
}

void blinkHazard() {
  if (millis() - hazardTimer >= 300) {
    hazardTimer = millis();
    bool state = !digitalRead(leftIndicator);

    digitalWrite(leftIndicator, state);
    digitalWrite(rightIndicator, state);
  }
}


void loop() {

  while (serialBT.available()) {
    btSignal = serialBT.read();

    // Speed control
    if (btSignal == '0') Speed = 100;
    if (btSignal == '1') Speed = 110;
    if (btSignal == '2') Speed = 120;
    if (btSignal == '3') Speed = 130;
    if (btSignal == '4') Speed = 140;
    if (btSignal == '5') Speed = 150;
    if (btSignal == '6') Speed = 180;
    if (btSignal == '7') Speed = 200;
    if (btSignal == '8') Speed = 220;
    if (btSignal == '9') Speed = 240;
    if (btSignal == 'q') Speed = 255;

    
    if (btSignal == 'U') digitalWrite(backLight, HIGH);
    if (btSignal == 'u') digitalWrite(backLight, LOW);

    
    if (btSignal == 'W') digitalWrite(frontLight, HIGH);
    if (btSignal == 'w') digitalWrite(frontLight, LOW);
 


 if (btSignal == 'X') {
      hazardMode = true;   
    }

    if (btSignal == 'x') {
      hazardMode = false;  
      digitalWrite(leftIndicator, LOW);
      digitalWrite(rightIndicator, LOW);
    }

    if (hazardMode == true) {
      blinkHazard();
      continue;  
    }


    // Movement Controls
    if (btSignal == 'F') {  //forward
      ledcWrite(R1, Speed);
      ledcWrite(R2, 0);
      ledcWrite(L1, Speed);
      ledcWrite(L2, 0);
    }

    else if (btSignal == 'B') {  //backward
      ledcWrite(R1, 0);
      ledcWrite(R2, Speed);
      ledcWrite(L1, 0);
      ledcWrite(L2, Speed);
    }

    else if (btSignal == 'L') {  //Left
      blinkLeft();
      ledcWrite(R1, 0);
      ledcWrite(R2, Speed);
      ledcWrite(L1, Speed);
      ledcWrite(L2, 0);
    }

    else if (btSignal == 'R') {  //Right
      blinkRight();
      ledcWrite(R1, Speed);
      ledcWrite(L1, 0);
      ledcWrite(R2, 0);
      ledcWrite(L2, Speed);
    }

    else if (btSignal == 'S') {  //Stop
      ledcWrite(R1, 0);
      ledcWrite(L1, 0);
      ledcWrite(R2, 0);
      ledcWrite(L2, 0);
    }

    else if (btSignal == 'I') {  //Forward
      blinkRight();
      ledcWrite(R1, Speed);
      ledcWrite(R2, 0);
      ledcWrite(L1, 0);
      ledcWrite(L2, 0);
    }

    else if (btSignal == 'J') {  //BACKWARD RIGHT
      blinkRight();
      ledcWrite(R1, 0);
      ledcWrite(R2, Speed);
      ledcWrite(L1, 0);
      ledcWrite(L2, 0);
    }

    else if (btSignal == 'G') {  //FORWARD LEFT
      blinkLeft();
      ledcWrite(R1, 0);
      ledcWrite(R2, 0);
      ledcWrite(L1, Speed);
      ledcWrite(L2, 0);
    }

    else if (btSignal == 'H') {  //BACKWARD LEFT
      blinkLeft();
      ledcWrite(R1, 0);
      ledcWrite(R2, 0);
      ledcWrite(L1, 0);
      ledcWrite(L2, Speed);
    }
  }
}
