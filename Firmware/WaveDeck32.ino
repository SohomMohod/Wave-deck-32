#include <BleGamepad.h>

BleGamepad bleGamepad("Wave Deck 32", "DIY", 100);

int J1X = 34;
int J1Y = 35;
int J2X = 32;
int J2Y = 33;

int A = 14;
int B = 27;
int X = 26;
int Y = 25;

int L1 = 18;
int R1 = 19;
int M1 = 23;
int M2 = 5;

int J1SW = 21;
int J2SW = 22;

int M = 13;

int16_t readAxis(int pin, bool invert = false)  {
  int raw = analogRead(pin);
  int centered = raw - 2048;

  if (abs(centered) < 180) {
    return 0;
  }

  long mapped = map(raw, 0, 4095, -32767, 32767);
  mapped = constrain(mapped, -32767, 32767);
  return invert ? -mapped : mapped;
}

void updateButton(int pin, uint8_t bleButton) {
  if (digitalRead(pin) == LOW) {
    bleGamepad.press(bleButton);
  } else {
    bleGamepad.release(bleButton);
  }
}

void setup() {
Serial.begin(115200);

int buttonPins[] = {
  A, B, X, Y, R1, L1, M1, M2, J1SW, J2SW
};
for (int i = 0; i < 10; i++) {
  pinMode(buttonPins[i], INPUT_PULLUP);
}
pinMode(M, OUTPUT);
digitalWrite(M, HIGH);
delay(120);
digitalWrite(M, LOW);

BleGamepadConfiguration bleGamepadConfig;
bleGamepadConfig.setAutoReport(false);
bleGamepadConfig.setControllerType(CONTROLLER_TYPE_GAMEPAD);
bleGamepadConfig.setButtonCount(10);
bleGamepadConfig.setHatSwitchCount(0);
bleGamepadConfig.setWhichAxes(true, true, true, false, false, true, false, false);
bleGamepadConfig.setEnableOutputReport(true);
bleGamepadConfig.setOutputReportLength(2);

bleGamepad.begin(&bleGamepadConfig);

}

void loop() {
 if (bleGamepad.isConnected()) {
  int16_t leftX = readAxis(J1X, false);
  int16_t leftY = readAxis(J1Y, false);
  int16_t rightX = readAxis(J2X, false);
  int16_t rightY = readAxis(J1Y, false);

  bleGamepad.setAxes(leftX, leftY, rightX, 0, 0, rightY, 0, 0);

  updateButton(A, BUTTON_1);
  updateButton(B, BUTTON_2);
  updateButton(X, BUTTON_3);
  updateButton(Y, BUTTON_4);
  updateButton(L1, BUTTON_5);
  updateButton(R1, BUTTON_6);
  updateButton(M2, BUTTON_7);
  updateButton(M1, BUTTON_8);
  updateButton(J1SW, BUTTON_9);
  updateButton(J2SW, BUTTON_10);

  if  ( bleGamepad.isOutputReceived()) {
    uint8_t* buf = bleGamepad.getOutputBuffer();
    uint8_t strength = max(buf[0], buf[1]);
    int pwm = map(strength, 0, 255, 0, 165);
    analogWrite(M, pwm);
  }
  bleGamepad.sendReport();
}
 else {
  analogWrite(M, 0);
 }
  delay(10);
}
