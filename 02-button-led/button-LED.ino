const int ledPin = 18;
const int buttonPin = 4;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {
  if (digitalRead(buttonPin) == LOW) {  // button pressed
    digitalWrite(ledPin, HIGH);         // light on
  } else {
    digitalWrite(ledPin, LOW);          // light off
  }
}
