
//ultrasonic sensor logic
const int triggerPin = 2;
const int echoPin = 7;
long cm; // cm is a global variable that's updated in the get_ultrasonic_distance() function. its the distance between the sensor and whatever its hitting. 
int max_closeness_allowed = 10; //placeholder 10 cm as the closest distance, will likely decrease number later
//

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(triggerPin, OUTPUT);
  pinMode(echoPin, INPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  delay(400); // arbitrary wait time betweeb ultrasonic distance checks
  get_ultrasonic_distance();

  if(cm < max_closeness_allowed){
    rotate_bot();
    
  }
  
  delay(400); // arbitrary wait time betweeb ultrasonic distance checks
  get_ultrasonic_distance();

  if(cm < max_closeness_allowed){
    rotate_bot();
    
  }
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


void rotate_bot(){
  //run code that makes it rotate a random amount and then continue moving forward
  //just placeholder for now to show logic of this 

return ms / 29 /2; // divide by 2 since sound waves have to go to and from the object it hits to return 
}
