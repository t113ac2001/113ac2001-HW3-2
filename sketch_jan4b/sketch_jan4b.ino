const int ledPin = 3;
const int buttonPin = 2;

int state = 0;
bool lastButton = HIGH;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {
  bool now = digitalRead(buttonPin);

  if (lastButton == HIGH && now == LOW) {
    state++;
    if (state > 3) state = 0;
    delay(200); 
  }

  lastButton = now;

  if (state == 0) {           
    digitalWrite(ledPin, HIGH);
  }
  else if (state == 1) {     
    blink(1000);
  }
  else if (state == 2) {   
  }
  else if (state == 3) {   
    blink(150);
  }
}

void blink(int t) {
  digitalWrite(ledPin, HIGH);
  delay(t);
  digitalWrite(ledPin, LOW);
  delay(t);
}
