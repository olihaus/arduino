// Lektion 3: Fahrwerkshebel
const int TASTER = 2;
const int GRUEN  = 4;
const int ROT    = 6;

const int TRANSIT = 2000;          // Laufzeit in ms

bool unten = true;
int  letzterTaster = HIGH;

void setup() {
  pinMode(TASTER, INPUT_PULLUP);   // losgelassen = HIGH
  pinMode(GRUEN, OUTPUT);
  pinMode(ROT, OUTPUT);
  digitalWrite(GRUEN, HIGH);
}

void loop() {
  int taster = digitalRead(TASTER);

  if (letzterTaster == HIGH && taster == LOW) {
    unten = !unten;
    digitalWrite(GRUEN, LOW);
    digitalWrite(ROT, HIGH);       // in Bewegung
    delay(TRANSIT);
    digitalWrite(ROT, LOW);
    digitalWrite(GRUEN, unten);    // grün nur, wenn unten
  }

  letzterTaster = taster;
  delay(20);                       // Prellen abwarten
}
