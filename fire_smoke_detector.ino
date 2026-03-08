#define FLAME_PIN 7
#define SMOKE_PIN A0
#define BUZZER_PIN 8
#define LED_PIN 9

int smokeThreshold = 250; // adjust based on your readings

void setup() {
  pinMode(FLAME_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LED_PIN, OUTPUT);

  Serial.begin(9600);
}

void loop() {

  int flameStatus = digitalRead(FLAME_PIN);
  int smokeValue = analogRead(SMOKE_PIN);

  // print values for debugging
  Serial.print("Smoke: ");
  Serial.print(smokeValue);
  Serial.print("  Flame: ");
  Serial.println(flameStatus);

  bool smokeDetected = smokeValue >= smokeThreshold;
  bool flameDetected =
      flameStatus == LOW; // flame sensors usually LOW when fire detected

  if (smokeDetected || flameDetected) {
    digitalWrite(BUZZER_PIN, HIGH);
    digitalWrite(LED_PIN, HIGH);
  } else {
    digitalWrite(BUZZER_PIN, LOW);
    digitalWrite(LED_PIN, LOW);
  }

  delay(500);
}