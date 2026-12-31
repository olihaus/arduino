// Lektion 1: Beacon
const int AN  = 100;               // Millisekunden hell
const int AUS = 900;               // Millisekunden dunkel

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_BUILTIN, HIGH);
  delay(AN);
  digitalWrite(LED_BUILTIN, LOW);
  delay(AUS);
}
