
// Smart Biogas Monitoring and Alert System

const int gasSensor = A0;
const int greenLED = 8;
const int redLED = 9;

int gasValue = 0;
int threshold = 400;

void setup() {
  Serial.begin(9600);

  pinMode(greenLED, OUTPUT);
  pinMode(redLED, OUTPUT);

  Serial.println("Smart Biogas Monitoring System Started");
}

void loop() {
  gasValue = analogRead(gasSensor);

  Serial.print("Gas Sensor Value: ");
  Serial.println(gasValue);

  if (gasValue > threshold) {
    digitalWrite(redLED, HIGH);
    digitalWrite(greenLED, LOW);

    Serial.println("WARNING: Gas level above threshold!");
  }
  else {
    digitalWrite(redLED, LOW);
    digitalWrite(greenLED, HIGH);

    Serial.println("Gas level is below threshold.");
  }

  delay(1000);
}
