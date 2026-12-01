const int segmentPins[] = {3, 4, 5, 6, 7, 8, 9};
const int BUTTON_PIN = 2;

int number = 0;
int previousState = HIGH;

unsigned long lastPressTime = 0;

//                       A  B  C  D  E  F  G
const int digits[10][7] = {
                        {1, 1, 1, 1, 1, 1, 0}, // 0
                        {0, 1, 1, 0, 0, 0, 0}, // 1
                        {1, 1, 0, 1, 1, 0, 1}, // 2
                        {1, 1, 1, 1, 0, 0, 1}, // 3
                        {0, 1, 1, 0, 0, 1, 1}, // 4
                        {1, 0, 1, 1, 0, 1, 1}, // 5
                        {1, 0, 1, 1, 1, 1, 1}, // 6
                        {1, 1, 1, 0, 0, 0, 0}, // 7
                        {1, 1, 1, 1, 1, 1, 1}, // 8
                        {1, 1, 1, 1, 0, 1, 1}  // 9
};

void setup() {
  for (int i = 0; i < 7; i++) {
    pinMode(segmentPins[i], OUTPUT);
  }

  pinMode(BUTTON_PIN, INPUT_PULLUP);

  displayNumber(number);
}

void displayNumber(int number) {
  for (int i = 0; i < 7; i++) {
    digitalWrite(segmentPins[i], digits[number][i]);
  }
}

void loop() {
  int buttonState = digitalRead(BUTTON_PIN);

  if (buttonState == LOW && previousState == HIGH) {
    if (millis() - lastPressTime >= 200) {

      number++;

      if (number > 9) {
        number = 0;
      }

      displayNumber(number);
      lastPressTime = millis();
    }
  }

  previousState = buttonState;
}