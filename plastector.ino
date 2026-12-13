#define LDR_PIN 34  // GPIO pin where LDR is connected

// Define a threshold value based on your laser + LDR setup testing
const int threshold = 2000;  // Adjust this based on your readings

void setup() {
  Serial.begin(115200);  // Match this with Serial Monitor
  delay(1000);           // Wait to stabilize
  Serial.println("Starting Aquatic Microplastic Detection...");
}

void loop() {
  int sensorValue = analogRead(LDR_PIN);  // Read from LDR
  Serial.print("LDR Value: ");
  Serial.print(sensorValue);

  // Decision based on threshold
  if (sensorValue < threshold) {
    Serial.println(" → Microplastics Detected!");
  } else {
    Serial.println(" → Water is Clear");
  }

  delay(1000); // Delay for readability
}
