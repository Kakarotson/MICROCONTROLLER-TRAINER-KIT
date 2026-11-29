#define BUTTON_PIN 5

void setup() {
  Serial.begin(115200);

  pinMode(BUTTON_PIN, INPUT_PULLUP);

  Serial.println("Button Test Started");
}

void loop() {
  int buttonState = digitalRead(BUTTON_PIN);

  if (buttonState == LOW) {
    Serial.println("BUTTON PRESSED");
  } else {
    Serial.println("BUTTON NOT PRESSED");
  }

  delay(300);
}