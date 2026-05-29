void setup() {
  Serial.begin(9600);
  pinMode(2, OUTPUT);
  pinMode(LED_BUILTIN, OUTPUT);
   pinMode(3, OUTPUT);
  pinMode(LED_BUILTIN, OUTPUT);
   pinMode(4, OUTPUT);
  pinMode(LED_BUILTIN, OUTPUT);
    pinMode(5, OUTPUT);
  pinMode(LED_BUILTIN, OUTPUT);
   pinMode(6, OUTPUT);
  pinMode(LED_BUILTIN, OUTPUT);
   pinMode(7, OUTPUT);
  pinMode(LED_BUILTIN, OUTPUT);
    pinMode(8, OUTPUT);
  pinMode(LED_BUILTIN, OUTPUT);
   pinMode(9, OUTPUT);
  pinMode(LED_BUILTIN, OUTPUT);
   pinMode(10, OUTPUT);
  pinMode(LED_BUILTIN, OUTPUT);
    pinMode(11, OUTPUT);
  pinMode(LED_BUILTIN, OUTPUT);
   pinMode(12, OUTPUT);
  pinMode(LED_BUILTIN, OUTPUT);

  int x = 0;
  while(x<4){
    x++;
     digitalWrite(2, HIGH);
  delay(100);
  digitalWrite(2,LOW);
  delay(100);
  digitalWrite(3, HIGH);
  delay(100);
  digitalWrite(3,LOW);
  delay(100);
  digitalWrite(4, HIGH);
  delay(100);
  digitalWrite(4,LOW);
  delay(100);
    digitalWrite(5, HIGH);
  delay(100);
  digitalWrite(5,LOW);
  delay(100);
  digitalWrite(6, HIGH);
  delay(100);
  digitalWrite(6,LOW);
  delay(100);
  digitalWrite(7, HIGH);
  delay(100);
  digitalWrite(7,LOW);
  delay(100);
    digitalWrite(8, HIGH);
  delay(100);
  digitalWrite(8,LOW);
  delay(100);
  digitalWrite(9, HIGH);
  delay(100);
  digitalWrite(9,LOW);
  delay(100);
  digitalWrite(10, HIGH);
  delay(100);
  digitalWrite(10,LOW);
  delay(100);
    digitalWrite(11, HIGH);
  delay(100);
  digitalWrite(11,LOW);
  delay(100);
  digitalWrite(12, HIGH);
  delay(100);
  digitalWrite(12,LOW);
  delay(100);

  }
      digitalWrite(2, HIGH);
  delay(300);
  digitalWrite(2,LOW);
  delay(300);
  digitalWrite(3, HIGH);
  delay(300);
  digitalWrite(3,LOW);
  delay(300);
  digitalWrite(4, HIGH);
  delay(300);
  digitalWrite(4,LOW);
  delay(300);
    digitalWrite(5, HIGH);
  delay(300);
  digitalWrite(5,LOW);
  delay(300);
  digitalWrite(6, HIGH);
  delay(300);
  digitalWrite(6,LOW);
  delay(300);
  digitalWrite(7, HIGH);
  delay(300);
  digitalWrite(7,LOW);
  delay(300);
    digitalWrite(8, HIGH);
  delay(300);
  digitalWrite(8,LOW);
  delay(300);
  digitalWrite(9, HIGH);
  delay(300);
  digitalWrite(9,LOW);
  delay(300);
  digitalWrite(10, HIGH);
  delay(300);
  digitalWrite(10,LOW);
  delay(300);
    digitalWrite(11, HIGH);
  delay(300);
  digitalWrite(11,LOW);
  delay(300);
  digitalWrite(12, HIGH);
  delay(300);
  digitalWrite(12,LOW);
  delay(300);


   randomSeed(analogRead(0));
  int randNumber=random(2,12);
  Serial.println(randNumber);
 
  for(int j=2 ; j<=randNumber ; j++){
  digitalWrite(j, HIGH);
  delay(500);
  digitalWrite(j,LOW);
  delay(500);


  }
 
 digitalWrite(randNumber, HIGH);
  delay(100000);
  digitalWrite(randNumber,LOW);
  delay(100000);
  
 
 
}
void loop() {
  
  
  
}
