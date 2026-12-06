
#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

int sensor = A0;
int buzzer = 7;
float temperature;

void setup()
{
  pinMode(buzzer, OUTPUT);

  lcd.begin(16, 2);
  Serial.begin(9600);
}

void loop()
{
  int reading = analogRead(sensor);

  temperature = map(((reading - 20)*3.04),0,1023,-40,125);

  lcd.clear();
  lcd.setCursor(0, 0);

  lcd.print("Temp: ");
  lcd.print(temperature);
  lcd.print(" C");

  if (temperature > 30)
  {
    digitalWrite(buzzer, HIGH);

    lcd.setCursor(0, 1);
    lcd.print("HIGH TEMP ALERT");
  }
  else
  {
    digitalWrite(buzzer, LOW);

    lcd.setCursor(0, 1);
    lcd.print("Temperature OK");
  }

  Serial.print("Temperature: ");
  Serial.println(temperature);

  delay(1000);
}
