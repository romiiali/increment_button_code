int button =9;
int counter=0;
int buttonState=0;


void setup() {
pinMode(button, INPUT);
Serial.begin(9600);


}

void loop() {
buttonState=digitalRead(button);
if(buttonState==HIGH){
  counter++;
  delay(250);
  Serial.print("Counter: ");
  Serial.println(counter);
}

 }
