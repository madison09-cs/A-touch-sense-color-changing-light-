const int touchPin   = 2;
const int redPin     = 3;
const int greenPin   = 5;
const int bluePin    = 6;
const int buzzerPin  = 7;

int lastState = LOW;
int mode = 0; // 0=off, 1=Red, 2=Green, 3=Blue

void setup() {
  pinMode(touchPin, INPUT);
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  Serial.begin(9600);
  Serial.println("Ready: touch the sensor.");
}

void loop() {
  int currentState = digitalRead(touchPin);

  // Only act when transitioning from LOW to HIGH
  if (lastState == LOW && currentState == HIGH) {
    mode = (mode % 3) + 1; // Cycle through 1 → 2 → 3
    Serial.print("Mode: ");
    Serial.println(mode);
    showColor(mode);

    tone(buzzerPin, 1000, 200);  // Beep once at 1000 Hz for 200 ms
    // no additional delay needed; tone() handles it

    delay(250); // Hold visual for a short moment
  }

  lastState = currentState;
  delay(50); // Debounce (~60 ms typical response time of TTP223) :contentReference[oaicite:1]{index=1}
}

void showColor(int m) {
  digitalWrite(redPin,   m == 1);
  digitalWrite(greenPin, m == 2);
  digitalWrite(bluePin,  m == 3);

  if (m == 0) {
    noTone(buzzerPin);
  }
}
