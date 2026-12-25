// Automatic Body Warming System using LM35

#define LM35_PIN A0
#define HEATER_PIN 8

float temperature;
float thresholdTemp = 36.5;   // Threshold body temperature in °C

void setup() {
  pinMode(HEATER_PIN, OUTPUT);
  digitalWrite(HEATER_PIN, LOW); // Heater OFF initially

  Serial.begin(9600);
  Serial.println("Automatic Body Warming System");
}

void loop() {
  int sensorValue = analogRead(LM35_PIN);

  // Convert analog value to temperature (LM35: 10mV per °C)
  temperature = (sensorValue * 5.0 * 100.0) / 1024.0;

  Serial.print("Body Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");

  if (temperature < thresholdTemp) {
    digitalWrite(HEATER_PIN, HIGH); // Heater ON
    Serial.println("Heater ON");
  } else {
    digitalWrite(HEATER_PIN, LOW);  // Heater OFF
    Serial.println("Heater OFF");
  }

  delay(1000); // 1 second delay
}
