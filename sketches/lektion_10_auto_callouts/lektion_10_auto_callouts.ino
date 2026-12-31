// Lektion 10: Auto-Callouts, 1 cm entspricht 1 Fuss
#include <Servo.h>

const int TASTER = 2;
const int GRUEN  = 4;
const int GELB   = 5;
const int ROT    = 6;
const int PIEZO  = 8;
const int SERVO  = 9;
const int ECHO   = 11;
const int TRIG   = 12;

const int RETARD_AB = 20;          // Retard ab dieser Höhe
const int STUFEN[] = {100, 50, 40, 30, 20, 10};
const int ANZAHL   = sizeof(STUFEN) / sizeof(STUFEN[0]);

Servo zeiger;
int  hoehe = 200;
int  naechste = 0;                 // nächste fällige Ansage
bool stumm = false;
int  letzterTaster = HIGH;
unsigned long letzteMessung = 0;
unsigned long letzterRetard = 0;
unsigned long letzterCheck  = 0;

void setup() {
  pinMode(TASTER, INPUT_PULLUP);
  pinMode(GRUEN, OUTPUT);
  pinMode(GELB, OUTPUT);
  pinMode(ROT, OUTPUT);
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
  zeiger.attach(SERVO);
  Serial.begin(9600);
}

int messeHoehe() {
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);
  unsigned long dauer = pulseIn(ECHO, HIGH, 30000);
  if (dauer == 0) return hoehe;    // kein Echo: alter Wert gilt
  return dauer / 58;
}

void piep(int frequenz, int dauer) {
  if (!stumm) tone(PIEZO, frequenz, dauer);
}

void ansagen() {
  int ansage = 0;
  while (naechste < ANZAHL && hoehe <= STUFEN[naechste]) {
    ansage = STUFEN[naechste];
    naechste++;
  }
  if (ansage > 0) {
    Serial.println(ansage);
    piep(1200 - ansage * 5, 120);
  }
  if (hoehe > STUFEN[0] + 10) naechste = 0;  // neu scharf
}

void anzeigen() {
  digitalWrite(GRUEN, hoehe > 50);
  digitalWrite(GELB,  hoehe <= 50 && hoehe > RETARD_AB);
  digitalWrite(ROT,   hoehe <= RETARD_AB);
  zeiger.write(map(min(hoehe, 120), 0, 120, 10, 170));
}

void loop() {
  unsigned long jetzt = millis();

  // 1. Zehnmal pro Sekunde messen
  if (jetzt - letzteMessung >= 100) {
    letzteMessung = jetzt;
    hoehe = messeHoehe();
    anzeigen();
    ansagen();
  }

  // 2. RETARD wiederholen, bis aufgesetzt ist
  if (hoehe <= RETARD_AB && hoehe > 5
      && jetzt - letzterRetard >= 700) {
    letzterRetard = jetzt;
    Serial.println("RETARD");
    piep(700, 250);
  }

  // 3. Taster schaltet den Ton stumm
  if (jetzt - letzterCheck >= 20) {
    letzterCheck = jetzt;
    int taster = digitalRead(TASTER);
    if (letzterTaster == HIGH && taster == LOW) stumm = !stumm;
    letzterTaster = taster;
  }
}
