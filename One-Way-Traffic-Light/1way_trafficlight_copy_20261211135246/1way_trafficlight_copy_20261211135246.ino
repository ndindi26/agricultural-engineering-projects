int red_LED=4;
int yellow_LED=5;
int green_LED=6;

void setup(){
  pinMode(red_LED,OUTPUT);
  pinMode(yellow_LED,OUTPUT);
  pinMode(green_LED,OUTPUT);

//DECLARE DEFAULT
 digitalWrite(red_LED,LOW);
  digitalWrite(yellow_LED,LOW);
  digitalWrite(green_LED,LOW);
  
}
void loop(){
  // RED ON
  digitalWrite(red_LED,HIGH);
  digitalWrite(yellow_LED,LOW);
  digitalWrite(green_LED,LOW);
  delay(5000);

  //YELLOW ON
  digitalWrite(red_LED,LOW);
  digitalWrite(yellow_LED,HIGH);
  digitalWrite(green_LED,LOW);
  delay(3000);

  //GREEN ON
  digitalWrite(red_LED,LOW);
  digitalWrite(yellow_LED,LOW);
  digitalWrite(green_LED,HIGH);
  delay(2000);

  //RETURN TO YELLOW
  digitalWrite(red_LED,LOW);
  digitalWrite(yellow_LED,HIGH);
  digitalWrite(green_LED,LOW);
  delay(3000);
}




