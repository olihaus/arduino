// Lektion 6: Kabinengong
const int TASTER = 2;
const int PIEZO  = 8;

const int TEMPO = 450;             // ms pro Ton
const int TOENE[] = {659, 523};    // hoch, tief (Hertz)
const int ANZAHL  = sizeof(TOENE) / sizeof(TOENE[0]);

void setup() {
  pinMode(TASTER, INPUT_PULLUP);
}

void loop() {
  if (digitalRead(TASTER) == LOW) {
    for (int i = 0; i < ANZAHL; i++) {
      tone(PIEZO, TOENE[i], TEMPO);
      delay(TEMPO);
    }
    delay(300);
  }
}
