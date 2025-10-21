int trigPin = 11;
int echoPin = 10;
int ledpin1 = 3;
int ledpin2 = 5;
int ledpin3 = 6;

void setup() {
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  pinMode(ledpin1, OUTPUT);
  pinMode(ledpin2, OUTPUT);
  pinMode(ledpin3, OUTPUT);
}

void loop() {
  long duration, distance;

  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  distance = (duration / 2) / 29.1; 

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  if (distance < 10) {
    digitalWrite(ledpin1, HIGH);   // LED 1 ON (close object)
  } 

  if (distance >= 10 && distance < 20) {
    digitalWrite(ledpin2, HIGH);   // LED 2 ON (medium range)
  } 

  if (distance >= 20) {
    digitalWrite(ledpin3, HIGH);   // LED 3 ON (far object)
  } 
  delay(200);
}


