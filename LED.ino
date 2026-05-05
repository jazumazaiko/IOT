int RED_LED = 12;
int RED2_LED = 14;
int YELLOW_LED = 27;
int GREEN_LED = 26;
int GREEN2_LED = 25;
        
void setup() {
  pinMode(RED_LED, OUTPUT);
  pinMode(RED2_LED, OUTPUT);
  pinMode(YELLOW_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
  pinMode(GREEN2_LED, OUTPUT);
}

void loop() {
  for(int i = 0; i < 5; i++){
  digitalWrite(RED_LED, HIGH);
  digitalWrite(RED2_LED, HIGH);
  digitalWrite(YELLOW_LED, HIGH);
  digitalWrite(GREEN_LED, HIGH);
  digitalWrite(GREEN2_LED, HIGH);
  delay(300);
  digitalWrite(RED_LED, LOW);
  digitalWrite(RED2_LED, LOW);
  digitalWrite(YELLOW_LED, LOW);
  digitalWrite(GREEN_LED, LOW);
  digitalWrite(GREEN2_LED, LOW);
  delay(300);
  }

  for(int i = 0; i < 5; i++){
  digitalWrite(RED_LED, HIGH);
  delay(300);
  digitalWrite(RED2_LED, HIGH);
  delay(300);
  digitalWrite(YELLOW_LED, HIGH);
  delay(300);
  digitalWrite(GREEN_LED, HIGH);
  delay(300);
  digitalWrite(GREEN2_LED, HIGH);
  delay(300);
  }

    for(int i = 0; i < 5; i++){
  digitalWrite(RED_LED, HIGH);
  delay(300);
  digitalWrite(RED_LED, HIGH);
  delay(300);
  digitalWrite(RED2_LED, HIGH);
  delay(300);
  digitalWrite(RED2_LED, HIGH);
  delay(300);
  digitalWrite(YELLOW_LED, HIGH);
  delay(300);
  digitalWrite(YELLOW_LED, HIGH);
  delay(300);
  digitalWrite(GREEN_LED, HIGH);
  delay(300);
  digitalWrite(GREEN_LED, HIGH);
  delay(300);
  digitalWrite(GREEN2_LED, HIGH);
  delay(300);
  digitalWrite(GREEN2_LED, HIGH);
  delay(300);
  }
}
