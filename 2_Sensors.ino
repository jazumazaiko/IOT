#define LED_RED_1_PIN 23
#define LED_RED_2_PIN 22
#define LED_YELLOW_1_PIN 21
#define LED_YELLOW_2_PIN 19
#define LED_GREEN_1_PIN 18
#define LED_GREEN_2_PIN 5

#define SOUND_SENSOR_PIN 13
#define IR_SENSOR_PIN 15

bool ledStates[6] = {false, false, false, false, false, false};
int ledPins[6] = {LED_RED_1_PIN, LED_YELLOW_1_PIN, LED_GREEN_1_PIN, 
                  LED_RED_2_PIN, LED_YELLOW_2_PIN, LED_GREEN_2_PIN};

int soundLedIndex = 0;
int irLedIndex = 0;

void setup() {
  pinMode(LED_RED_1_PIN, OUTPUT);
  pinMode(LED_YELLOW_1_PIN, OUTPUT);
  pinMode(LED_GREEN_1_PIN, OUTPUT);
  pinMode(LED_RED_2_PIN, OUTPUT);
  pinMode(LED_YELLOW_2_PIN, OUTPUT);
  pinMode(LED_GREEN_2_PIN, OUTPUT);

  pinMode(SOUND_SENSOR_PIN, INPUT);
  pinMode(IR_SENSOR_PIN, INPUT);
  Serial.begin(9600);
}

void loop() {

float soundSensorValue = digitalRead(SOUND_SENSOR_PIN);
float irSensorValue = digitalRead(IR_SENSOR_PIN);

  if (digitalRead(SOUND_SENSOR_PIN) == HIGH && soundLedIndex < 3) {
    lightUpLED(soundLedIndex);
    Serial.println(String("Sound Detected! Value: ") + soundSensorValue);
    soundLedIndex++;
    delay(300);
  }

  if (digitalRead(IR_SENSOR_PIN) == HIGH && irLedIndex < 6) {
    lightUpLED(irLedIndex);
    Serial.println(String("Object Detected! Value: ") + irSensorValue);
    irLedIndex++;
    delay(300);
  }

  if (allLEDsLit()) {
    runningLightTransition();
    delay(250);
    blinkTransition();
    delay(250);
    waveTransition();
    delay(250);
    resetLEDs();
  }
}

void lightUpLED(int index) {
  if (!ledStates[index]) {
    digitalWrite(ledPins[index], HIGH);
    ledStates[index] = true;
  }
}

bool allLEDsLit() {
  for (int i = 0; i < 6; i++) {
    if (!ledStates[i]) {
      return false;
    }
  }
  return true;
}

void runningLightTransition() {
  for (int i = 0; i < 6; i++) {
    digitalWrite(ledPins[i], LOW);
  }
  delay(200);

  for (int i = 0; i < 6; i++) {
    digitalWrite(ledPins[i], HIGH);
    delay(150);
    digitalWrite(ledPins[i], LOW);
  }
  

  for (int i = 5; i >= 0; i--) {
    digitalWrite(ledPins[i], HIGH);
    delay(150);
    digitalWrite(ledPins[i], LOW);
  }
}

void blinkTransition() {
  for (int i = 0; i < 5; i++) {
    for (int j = 0; j < 6; j++) {
      digitalWrite(ledPins[j], LOW);
    }
    delay(200);
    for (int j = 0; j < 6; j++) {
      digitalWrite(ledPins[j], HIGH);
    }
    delay(200);
  }
}

void waveTransition() {
  for (int wave = 0; wave < 3; wave++) {
    for (int i = 0; i < 3; i++) {
      digitalWrite(ledPins[i], HIGH);
    }
    for (int i = 3; i < 6; i++) {
      digitalWrite(ledPins[i], LOW);
    }
    delay(300);
    for (int i = 0; i < 3; i++) {
      digitalWrite(ledPins[i], LOW);
    }
    for (int i = 3; i < 6; i++) {
      digitalWrite(ledPins[i], HIGH);
    }
    delay(300);
  }
}

void resetLEDs() {
  for (int i = 0; i < 6; i++) {
    digitalWrite(ledPins[i], LOW);
    ledStates[i] = false;
  }
  soundLedIndex = 0;
  irLedIndex = 3;
}