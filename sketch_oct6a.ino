int red = 13 ;
int yellow = 12;
int green = 11 ;

void setup() {
  // put your setup code here, to run once:
pinMode(green,OUTPUT);
pinMode(yellow,OUTPUT);
pinMode(red,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:

digitalWrite(red,HIGH);
delay(500);

digitalWrite(red,HIGH);
digitalWrite(yellow,HIGH);
delay(500);

digitalWrite(red,LOW);
digitalWrite(yellow,HIGH);
delay(500);
digitalWrite(yellow,LOW);
delay(0);

digitalWrite(green,HIGH);
delay(600);
digitalWrite(green,LOW);
delay(0);
digitalWrite(yellow,HIGH);
delay(500);
digitalWrite(yellow,LOW);
delay(0);
}