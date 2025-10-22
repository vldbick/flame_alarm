#define Flame_D 3
#define Flame_A A1

#define greenLed 9
#define redLed 8

#define buzzer 7

void setup() {
  Serial.begin(9600);
  pinMode(Flame_D, INPUT);
  pinMode(greenLed, OUTPUT);
  pinMode(redLed, OUTPUT);
  pinMode(buzzer, OUTPUT);
  

}

void loop() {
 // Serial.println(digitalRead(Flame_D));
 // Serial.println(analogRead(Flame_A));
 if (!digitalRead(Flame_D)){
  alarmState(5);
 } else{
  calmState();

 }
}

void calmState(){
  digitalWrite(greenLed, HIGH);
  delay(800);
  digitalWrite(greenLed, LOW);
  delay(800);
}

void alarmState(int workingCount){
  for (int i = 0; i < workingCount; i++){
  digitalWrite(buzzer, HIGH);
  digitalWrite(redLed, HIGH);
  delay(200);
  digitalWrite(buzzer, LOW);
  digitalWrite(redLed, LOW);
  delay(200);
  }

}
