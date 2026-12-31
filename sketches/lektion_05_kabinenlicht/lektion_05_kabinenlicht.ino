// Lektion 5: Automatisches Kabinenlicht
const int LICHT = A1;
const int ROT   = 6;

const int EIN_UNTER = 300;         // an deinen Raum anpassen
const int AUS_UEBER = 400;         // immer grösser als EIN_UNTER

void setup() {
  pinMode(ROT, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int licht = analogRead(LICHT);   // hell = grosser Wert
  Serial.println(licht);

  if (licht < EIN_UNTER) {
    digitalWrite(ROT, HIGH);
  } else if (licht > AUS_UEBER) {
    digitalWrite(ROT, LOW);
  }                                // dazwischen: nichts ändern
  delay(100);
}
