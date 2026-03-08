#define SMOKE_PIN A0
#define BUZZER_PIN 8
#define LED_PIN 9

int smokeValue = 0;
int smokeThreshold = 300; // adjust after observing normal readings

void setup() {
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {

  smokeValue = analogRead(SMOKE_PIN);

  Serial.print("Smoke Value: ");
  Serial.println(smokeValue);

  if (smokeValue >= smokeThreshold) {
    digitalWrite(BUZZER_PIN, HIGH);
    digitalWrite(LED_PIN, HIGH);
    Serial.println("SMOKE DETECTED");
  } else {
    digitalWrite(BUZZER_PIN, LOW);
    digitalWrite(LED_PIN, LOW);
    Serial.println("Normal Air");
  }

  delay(500);
}