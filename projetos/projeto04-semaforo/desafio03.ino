const int vermelho = 4;
const int amarelo = 7;
const int verde = 8;

void setup() {
  pinMode(vermelho, OUTPUT);
  pinMode(amarelo, OUTPUT);
  pinMode(verde, OUTPUT);
}

void loop() {
  digitalWrite(vermelho, HIGH);
  delay(2000);
  digitalWrite(vermelho, LOW);

  digitalWrite(amarelo, HIGH);
  delay(1000);
  digitalWrite(amarelo, LOW);
  delay(500);

  digitalWrite(verde, HIGH);
  digitalWrite(amarelo, HIGH);
  digitalWrite(vermelho, HIGH);
  delay(5000);
  digitalWrite(verde, LOW);
  digitalWrite(amarelo, LOW);
  digitalWrite(vermelho, LOW);
  delay(500);
}
