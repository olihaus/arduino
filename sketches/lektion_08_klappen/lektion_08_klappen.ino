// Lektion 8: Klappenanzeige
#include <Servo.h>

const int REGLER = A0;
const int SERVO  = 9;

const int WINKEL[] = {10, 50, 90, 130, 170};
const char* const NAMEN[] = {"0", "1", "2", "3", "FULL"};

Servo zeiger;
int letzteStufe = -1;

void setup() {
  Serial.begin(9600);
  zeiger.attach(SERVO);
}

void loop() {
  int wert  = analogRead(REGLER);
  int stufe = map(wert, 0, 1024, 0, 5);  // 0 bis 4

  if (stufe != letzteStufe) {      // nur bei Änderung
    letzteStufe = stufe;
    zeiger.write(WINKEL[stufe]);
    Serial.print("FLAPS ");
    Serial.println(NAMEN[stufe]);
  }
  delay(50);
}
