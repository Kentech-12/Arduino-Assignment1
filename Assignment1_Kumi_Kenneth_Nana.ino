int startValue = 5;
int ledPin = 13;
void flashLED(int times){
  while(times > 0){
    digitalWrite(ledPin, HIGH);
    delay(200);
    digitalWrite(ledPin, LOW);
    delay(200);
    times = times - 1;
  }

}
void setup() {
  
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
delay(3000);
  Serial.println("===Smart Countdown Starting===");
  int count = 5;
  while(startValue > 0 ){
     
    Serial.print("Count: ");
    Serial.println(count);

   flashLED(startValue);
   delay(1000);
    
    count = count - 1;
    startValue = startValue - 1;
   
  }

  Serial.println("===Countdown complete===");
  

  

}

void loop() {
  

}
