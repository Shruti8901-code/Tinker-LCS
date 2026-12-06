#include <LiquidCrystal.h>

// Initialize the LCD library with the interface pins
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

// Pin Definitions
const int SoilMoistureSensor = A0;
const int WaterPump = 8;
const int LedGreen = 9;
const int LedRed = 10;
const int BuzzerPin = 7;

void setup() {
  pinMode(WaterPump, OUTPUT);
  pinMode(LedGreen, OUTPUT);
  pinMode(LedRed, OUTPUT);
  pinMode(BuzzerPin, OUTPUT);

  lcd.begin(16, 2);
  lcd.clear();
  lcd.setCursor(0, 0);

  String message1 = "Automated Plant";
  String message2 = "Watering System";

  // Typewriter animation for line 1
  for (int i = 0; i < message1.length(); i++) {
    lcd.print(message1.charAt(i));
    delay(100);
  }

  lcd.setCursor(0, 1);

  // Typewriter animation for line 2
  for (int i = 0; i < message2.length(); i++) {
    lcd.print(message2.charAt(i));
    delay(100);
  }

  delay(2500);
  lcd.clear();

  // Set up static labels on the LCD
  lcd.setCursor(0, 0);
  lcd.print("Moisture = ");
  lcd.setCursor(0, 1);
  lcd.print("Water Pump = ");
}

void loop() {
  // Read moisture sensor and map it to a 0–100% scale
  int sensor = analogRead(SoilMoistureSensor);
  int mappedValue = map(sensor, 0, 876, 0, 99);

  // Display moisture percentage on LCD
  lcd.setCursor(11, 0);
  lcd.print(mappedValue);
  lcd.setCursor(14, 0);
  lcd.print("%");
  lcd.setCursor(13, 1);

  // Turn pump ON if soil moisture is below 50%
  if (mappedValue < 50) {
    digitalWrite(WaterPump, HIGH);
    digitalWrite(LedGreen, HIGH);
    digitalWrite(LedRed, LOW);
    lcd.print("ON ");
    playSound();
  } 
  // Turn pump OFF if soil moisture is 50% or higher
  else {
    digitalWrite(WaterPump, LOW);
    digitalWrite(LedGreen, LOW);
    digitalWrite(LedRed, HIGH);
    lcd.print("OFF");
  }
}

void playSound() {
  tone(BuzzerPin, 87, 100);
  delay(1000);
}
