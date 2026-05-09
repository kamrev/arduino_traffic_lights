const int redLight = 2;
const int orangeLight = 4;
const int greenLight = 7;
const int buttonPin = 8;
unsigned long cooldown = 0;

void setup() {
  // put your setup code here, to run once:
  pinMode(redLight, OUTPUT);
  pinMode(orangeLight, OUTPUT);
  pinMode(greenLight, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(redLight, HIGH);
  delay(1000);
  digitalWrite(orangeLight, HIGH);
  delay(1000);
  digitalWrite(redLight, LOW);
  digitalWrite(orangeLight, LOW);
  digitalWrite(greenLight, HIGH);
  cooldown = millis();

  while (true) {
    if (digitalRead(buttonPin) == 1) {
      continue;
    }
    else {
      recheck_cooldown:
      if (millis() - cooldown >= 10000) {
        delay(750);
        digitalWrite(orangeLight, HIGH);
        delay(1000);
        digitalWrite(greenLight, LOW);
        digitalWrite(orangeLight, LOW);
        digitalWrite(redLight, HIGH);
        delay(4000);
        break;
      }
      else {
        goto recheck_cooldown;
      }
    }
  }
}
