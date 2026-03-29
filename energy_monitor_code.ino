int sensorPin = A0;
float voltage = 0;
float current = 0;
float power = 0;

void setup() {
  Serial.begin(9600);
}

void loop() {

  int sensorValue = analogRead(sensorPin);

  voltage = sensorValue * (5.0 / 1023.0);
  current = voltage * 2; 

  power = voltage * current;

  Serial.print("Voltage: ");
  Serial.print(voltage);

  Serial.print(" Current: ");
  Serial.print(current);

  Serial.print(" Power: ");
  Serial.println(power);

  delay(1000);
}
