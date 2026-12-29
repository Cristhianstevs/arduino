const int led = 8;

void setup() {
    pinMode(led, OUTPUT);
}

void loop() {
    digitalWrite(led, HIGH);
    delay(250);

    digitalWrite(led, LOW);
    delay(250);
}
