const int triggerPin = 2;
const int echoPin = 7;
long cm;


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(triggerPin, OUTPUT);
  pinMode(echoPin, INPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  delay(800); // arbitrary wait time betweeb ultrasonic distance checks
  
  

}



void get_ultrasonic_distance(){
  long duration;

  digitalWrite(triggerPin, LOW);
  delayMicroseconds(2);
  digitalWrite(triggerPin, HIGH);
  delayMicroseconds(10); //check datasheet for what num you need
  digitalWrite(triggerPin, LOW);

  duration = pulseIn(echoPin, HIGH);

  cm = microsecondsToCentimeters(duration);

  Serial.print("Distance: ");
  Serial.print(cm);
  Serial.println(" cm");


}

long microsecondsToCentimeters(long ms){

return ms / 29 /2; // divide by 2 since sound waves have to go to and from the object it hits to return 

}
