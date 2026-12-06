// C++ code
//
int baseline = 0;
int celsius = 0;
int fahrenheit = 0;

void setup(){
  pinMode(A0,INPUT);
  Serial.begin(9600);
  
  	pinMode(2, OUTPUT);
  	pinMode(3, OUTPUT);
  	pinMode(4, OUTPUT);
}

void loop(){
  baseline = 40;
  celsius = map(((analogRead(A0) - 20)*3.04),0,1023,-40,125);
  fahrenheit = ((celsius*9) / 5 + 32);
    Serial.print(celsius);
    Serial.print(" C, ");
    Serial.print(fahrenheit);            
    Serial.print(" F ");
                 if (celsius < baseline){
                   digitalWrite(2, LOW);
                   digitalWrite(3, LOW);
                   digitalWrite(4, LOW);
                 }
                 else if (celsius >= baseline && celsius < baseline + 10){
                   digitalWrite(2, HIGH);
                   digitalWrite(3, LOW);
                   digitalWrite(4, LOW);
                 }
                 else if (celsius >= baseline + 10 && celsius < baseline + 20){
                   digitalWrite(2, HIGH);
                   digitalWrite(3, HIGH);
                   digitalWrite(4, LOW);
                 }
                 else if (celsius >= baseline + 20 && celsius < baseline + 30){
                   digitalWrite(2, HIGH);
                   digitalWrite(3, HIGH);
                   digitalWrite(4, HIGH);
                 }
                 else if (celsius >= baseline + 30){
                   digitalWrite(2, HIGH);
                   digitalWrite(3, HIGH);
                   digitalWrite(4, HIGH);
                 }
                 delay(1000);
                 
                 
}
