// Lektion 2: Fahrwerksanzeige
const int GRUEN = 4;               // verriegelt
const int GELB  = 5;               // Caution
const int ROT   = 6;               // unverriegelt

const int TRANSIT = 3000;          // Laufzeit in ms

void setup() {
  pinMode(GRUEN, OUTPUT);
  pinMode(GELB, OUTPUT);
  pinMode(ROT, OUTPUT);
  lampen(true, true, true);        // Lampentest
  delay(1500);
}

void lampen(bool gruen, bool gelb, bool rot) {
  digitalWrite(GRUEN, gruen);
  digitalWrite(GELB, gelb);
  digitalWrite(ROT, rot);
}

void loop() {
  lampen(true, false, false);      // unten und verriegelt
  delay(2000);
  lampen(false, false, true);      // fährt ein
  delay(TRANSIT);
  lampen(false, false, false);     // oben: alles dunkel
  delay(2000);
  lampen(false, false, true);      // fährt aus
  delay(TRANSIT);
}
