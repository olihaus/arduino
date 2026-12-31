// Lektion 9: Radio-Höhenmesser mit Ultraschall
const int ECHO = 11;
const int TRIG = 12;

const int MESSTAKT = 200;          // ms zwischen Messungen

void setup() {
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
  Serial.begin(9600);
}

// Liefert Zentimeter, oder -1 ohne Echo
int messeHoehe() {
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG, HIGH);        // 10 µs Startimpuls
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);

  unsigned long dauer = pulseIn(ECHO, HIGH, 30000);
  if (dauer == 0) return -1;
  return dauer / 58;               // Hin- und Rückweg
}

void loop() {
  int hoehe = messeHoehe();
  if (hoehe < 0) {
    Serial.println("kein Echo");
  } else {
    Serial.print("RA ");
    Serial.println(hoehe);
  }
  delay(MESSTAKT);
}
