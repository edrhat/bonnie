int leds  = 3;
#include <Servo.h>

Servo motor;


void setup()
{
  pinMode(leds, OUTPUT);
  motor.attach(2);
  Serial.begin(9600);
}

void loop()
{
 
  int leitura = analogRead(1);
  
  Serial.println(leitura);
  
  if(leitura <=300){
   delay(800);
    digitalWrite(leds, 1);
    motor.write(90);
  }
  
  else{
    delay(800);
     digitalWrite(leds, 0);
    motor.write(0);
    
  }
  
  
  
}
