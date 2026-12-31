// Lektion 4: Panel-Dimmer
const int REGLER = A0;
const int ROT    = 6;              // Pin mit ~ kann dimmen

const int MINIMUM = 0;             // Grundhelligkeit 0 bis 255

void setup() {
  pinMode(ROT, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int wert = analogRead(REGLER);   // 0 bis 1023
  int hell = map(wert, 0, 1023, MINIMUM, 255);
  analogWrite(ROT, hell);

  Serial.print("Regler ");
  Serial.print(wert);
  Serial.print("  Helligkeit ");
  Serial.println(hell);
  delay(100);
}
