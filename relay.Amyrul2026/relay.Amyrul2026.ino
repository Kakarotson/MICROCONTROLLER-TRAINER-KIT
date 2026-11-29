#define RELAY_PIN 23

void setup() {
  Serial.begin(115200);

  pinMode(RELAY_PIN, OUTPUT);

  // Relay OFF
  digitalWrite(RELAY_PIN, HIGH);

  Serial.println("Relay Test Started");
}

void loop() {

  // Relay ON
  digitalWrite(RELAY_PIN, LOW);
  Serial.println("Relay ON");
  delay(2000);

  // Relay OFF
  digitalWrite(RELAY_PIN, HIGH);
  Serial.println("Relay OFF");
  delay(2000);
}