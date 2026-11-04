//rgb_cycle: red, green, blue, half a second each
void setup() {
  pinMode(LEDR, OUTPUT);
  pinMode(LEDG, OUTPUT);
  pinMode(LEDB, OUTPUT);
}

void loop() {
  colour(LOW, HIGH, HIGH); //red (LOW=on!)
  colour(HIGH, LOW, HIGH); //green
  colour(HIGH, HIGH, LOW);
}

void colour(int r, int g, int b) {
  digitalWrite(LEDR, r);
  digitalWrite(LEDG, g);
  digitalWrite(LEDB, b);
  delay(500);
}
