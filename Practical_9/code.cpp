
int LDR = A0;

int LED1 = 8;
int LED2 = 9;
int LED3 = 10;

int lightValue;
int threshold = 500;

void setup()
{
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);

  Serial.begin(9600);
}

void loop()
{
  lightValue = analogRead(LDR);

  Serial.print("Light Value: ");
  Serial.println(lightValue);

  if (lightValue < threshold)
  {
    digitalWrite(LED1, HIGH);
    digitalWrite(LED2, HIGH);
    digitalWrite(LED3, HIGH);

    Serial.println("Darkness Detected - Lights ON");
  }
  else
  {
    digitalWrite(LED1, LOW);
    digitalWrite(LED2, LOW);
    digitalWrite(LED3, LOW);

    Serial.println("Sufficient Light - Lights OFF");
  }

  delay(1000);
}
