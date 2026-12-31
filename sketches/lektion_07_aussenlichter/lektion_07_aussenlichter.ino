// Lektion 7: Aussenlichter, alle gleichzeitig
const int TASTER = 2;
const int GRUEN  = 4;              // Positionslicht
const int GELB   = 5;              // Strobe
const int ROT    = 6;              // Beacon

const int BEACON_TAKT = 1000;      // ms von Blitz zu Blitz
const int STROBE_TAKT = 1300;

unsigned long letzterBeacon = 0;

void setup() {
  pinMode(TASTER, INPUT_PULLUP);
  pinMode(GRUEN, OUTPUT);
  pinMode(GELB, OUTPUT);
  pinMode(ROT, OUTPUT);
}

void loop() {
  unsigned long jetzt = millis();  // ms seit dem Start
  bool test = digitalRead(TASTER) == LOW;

  // Beacon: ein kurzer Blitz pro Takt
  if (jetzt - letzterBeacon >= BEACON_TAKT) {
    letzterBeacon = jetzt;
  }
  bool beacon = jetzt - letzterBeacon < 100;

  // Strobe: Doppelblitz
  int phase = jetzt % STROBE_TAKT;
  bool strobe = phase < 50 || (phase > 150 && phase < 200);

  digitalWrite(GRUEN, HIGH);
  digitalWrite(ROT, beacon || test);
  digitalWrite(GELB, strobe || test);
}
