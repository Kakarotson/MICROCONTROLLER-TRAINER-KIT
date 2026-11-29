#define LIGHT_SENSOR_PIN 25

void setup() {
  Serial.begin(115200);

  pinMode(LIGHT_SENSOR_PIN, INPUT);

  Serial.println("Grove Light Sensor Test Started");
}

void loop() {
  int lightValue = analogRead(LIGHT_SENSOR_PIN);

  Serial.print("Light Sensor Value: ");
  Serial.println(lightValue);

  delay(500);
}