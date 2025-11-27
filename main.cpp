// SMART WATER IRRIGATION SYSTEM
// Components: Arduino UNO, Soil Moisture Sensor, Relay Module, Water Pump

int soilPin = A0;       // Soil moisture sensor analog pin
int relayPin = 7;       // Relay connected to digital pin 7

int moistureValue = 0;  // Variable to store sensor value

// Moisture threshold (You can adjust this)
// Lower value = Wet soil | Higher value = Dry soil
int moistureThreshold = 500;

void setup() {
  Serial.begin(9600);

  pinMode(relayPin, OUTPUT);
  digitalWrite(relayPin, HIGH);  // Relay OFF (HIGH = OFF for most relay modules)

  Serial.println("Smart Water Irrigation System Initialized...");
}

void loop() {
  moistureValue = analogRead(soilPin);

  Serial.print("Soil Moisture Value: ");
  Serial.println(moistureValue);
  delay(300);

  // If soil is dry → turn pump ON
  if (moistureValue > moistureThreshold) {
    Serial.println("Soil is Dry → Pump ON");
    digitalWrite(relayPin, LOW);  // Relay ON (LOW = ON)
  } 
  // If soil is moist → turn pump OFF
  else {
    Serial.println("Soil is Moist → Pump OFF");
    digitalWrite(relayPin, HIGH); // Relay OFF
  }

  delay(500);
}
