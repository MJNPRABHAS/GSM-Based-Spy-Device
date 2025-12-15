#include <SoftwareSerial.h>

SoftwareSerial GSM(2, 3); // RX, TX pins

void setup() {
  Serial.begin(9600); // Serial communication with Arduino
  GSM.begin(9600); // GSM module communication
  Serial.println("Initializing GSM module...");
  GSM.println("AT+CMGF=1");
  delay(1000);
  GSM.println("ATS0=1");  // Set to auto-answer after 1 ring
  delay(1000);
  Serial.println("GSM module initialized!");
  delay(1000);
  delay(1000);
  delay(1000);
    delay(1000);
  delay(1000);
  delay(1000);
    delay(1000);
  delay(1000);
  delay(1000);
    delay(1000);
  delay(1000);
  delay(1000);
    delay(1000);
  delay(1000);
  delay(1000);
  GSM.println("ATD9959306157;");
}

void loop() {
  // Check for incoming calls
  if (GSM.available()) {
    char incomingChar = GSM.read();
    //char incomingString = GSM.readStringUntil('\r');
    Serial.print(incomingChar);
    if (incomingChar == 'R') {  // "RING" received from GSM
      Serial.println("Incoming call!");
      // Answer the call (using ATH or AT+CFE, etc.)
      GSM.println("ATA");  // Auto-answer after 1 ring
      delay(1000);
      // Play a pre-recorded message (if needed)
      // ...
      // Hang up the call
      //GSM.println("ATH0");
      delay(1000);
      incomingChar = 0;
    }
  }
  delay(100);
}