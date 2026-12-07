
const int LDR_PIN = A0;
const int LED_PIN = 9;

const int LIGHT_THRESHOLD = 500;

unsigned long previousMillis = 0;
const unsigned long interval = 500;

void setup() {
  pinMode(LED_PIN, OUTPUT);

  Serial.begin(9600);

  Serial.println("Automatic Light Control System");
  Serial.println("System initialized.");
}

void loop() {
  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= interval) {
    previousMillis = currentMillis;

    int lightValue = analogRead(LDR_PIN);

    Serial.print("Light Sensor Reading: ");
    Serial.println(lightValue);

    if (lightValue > LIGHT_THRESHOLD) {
      digitalWrite(LED_PIN, HIGH);
      Serial.println("Darkness detected - LED ON");
    }
    else {
      digitalWrite(LED_PIN, LOW);
      Serial.println("Sufficient light - LED OFF");
    }
  }
}
