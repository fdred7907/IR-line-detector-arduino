const int SensorPin = 2;
void setup() {
  // put your setup code here, to run once:
  //initialise serial communication 
  Serial.begin(9600);
  //set sensor pin mode to input
  pinMode(SensorPin,INPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  // read digital state of the sensor input PIN
  int sensorState = digitalRead(SensorPin);

  //print sensor state of teh serial monitor
  if (sensorState == HIGH){
    Serial.println(("WHITE SURFACE !!!"));
  }
  else {
    Serial.println(("BLACK SURFACE !!! "));
  }

  delay(100);

}
