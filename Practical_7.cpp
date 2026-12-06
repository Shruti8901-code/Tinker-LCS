// C++ code
//
int led = 13;
int pb = 7;
void setup()
{
  pinMode(led, OUTPUT);
  pinMode(pb, INPUT_PULLUP);
}

void loop()
{
  int buttonstatus=digitalRead(pb);
  if(buttonstatus==HIGH){
   digitalWrite(led, HIGH);
   delay(50000); // Wait for 1000 millisecond(s)
  }
  else{
   digitalWrite(led, LOW);
   delay(1000); // Wait for 1000 millisecond(s)
  }
}
