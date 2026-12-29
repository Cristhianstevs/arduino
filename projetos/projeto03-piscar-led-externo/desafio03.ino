const int led = 7;

void setup() {
    pinMode(led, OUTPUT);
}

void loop() {
    digitalWrite(led, HIGH);
    delay(2000);

    digitalWrite(led, LOW);
    delay(500);
}
