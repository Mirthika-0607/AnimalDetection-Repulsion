int buzzer = 8;

void setup() {
  pinMode(buzzer, OUTPUT);
  Serial.begin(9600);   // communication with Python
}

void loop() {
  if (Serial.available() > 0) {
    char data = Serial.read();

    if (data == '1') {
      digitalWrite(buzzer, HIGH);  // ON
    } 
    else if (data == '0') {
      digitalWrite(buzzer, LOW);   // OFF
    }
  }
}