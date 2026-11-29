#define BUZZER_PIN 2

void setup() {
  pinMode(BUZZER_PIN, OUTPUT);

  Serial.begin(115200);
  Serial.println("Buzzer Test Started");
}

void loop() {
  // Buzzer ON
  digitalWrite(BUZZER_PIN, HIGH);
  Serial.println("BUZZER ON");
  delay(1000);

  // Buzzer OFF
  digitalWrite(BUZZER_PIN, LOW);
  Serial.println("BUZZER OFF");
  delay(1000);
}