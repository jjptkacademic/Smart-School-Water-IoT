
const int trigPin = D1 ;
const int echoPin = D2 ;


void setup() {
  
  pinMode(trigPin,OUTPUT);
  pinMode(echoPin,INPUT);


  Serial.begin(9600);
  
}





void loop() {

   
    // 1. อ่านค่าจากเซนเซอร์
    int currentDistance = getDistance();

    // 2. ปริ้นโชว์บน Serial Monitor คอมพิวเตอร์
    Serial.print("Distance: ");
    Serial.print(currentDistance);
    Serial.println(" cm");
    
    delay(500)
}
int getDistance(){

  digitalWrite(trigPin,LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin,HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin,LOW);

  long duration = pulseIn(echoPin,HIGH);
  int distance = duration * 0.034 / 2 ;

  return distance ;
}
