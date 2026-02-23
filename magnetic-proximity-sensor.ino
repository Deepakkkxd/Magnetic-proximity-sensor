// Level 1: Project 7 - Magnetic Proximity Alert (KY-024 Version)
const int hallDigitalPin = 2; // DO pin
const int buzzerPin = 8;      // Alarm buzzer

void setup() {
  pinMode(hallDigitalPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
  Serial.begin(9600);  // open your serial monitor to view the state of the sensor ie; if the data coming from the sensor to the arduino is HIGH or LOW (if digital) or some value (if analog).
  
  // Serial.println("--- DEFENCE SECTOR: HATCH MONITOR ACTIVE ---");
}

void loop() {
  // Read the Digital Output of the KY-024
  int magneticStatus = digitalRead(hallDigitalPin);

  // Note: Most KY-024 modules output LOW (0) when a magnet is detected 
  // and HIGH (1) when the perimeter is broken.
  
  if (magneticStatus == HIGH) {
    // Serial.println("!!! ALERT: MAGNETIC SEAL BROKEN !!!");
    
    // Rapid Tactical Beep
    digitalWrite(buzzerPin, HIGH);
    delay(100);
    digitalWrite(buzzerPin, LOW);
    delay(100);
  } else {
    // Perimeter is Secure
    digitalWrite(buzzerPin, LOW);
  }
}
