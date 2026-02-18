int buttonState = 0;

void setup() {
  // put your setup code here, to run once:
  //Button input
  pinMode(2, INPUT_PULLUP);

  // Green light
  pinMode(5, OUTPUT);

  // Yellow light
  pinMode(6, OUTPUT);

  //Red light
  pinMode(7, OUTPUT);
}

void loop() {
  buttonState = digitalRead(2);
  
  // put your main code here, to run repeatedly:
  if(buttonState == HIGH){
    digitalWrite(7, HIGH);
    digitalWrite(6, LOW);
    digitalWrite(5, HIGH);

  }
  else if(buttonState == LOW){
    digitalWrite(5, HIGH);
    delay(5000);

    digitalWrite(5, LOW);
    digitalWrite(6, HIGH);
    delay(1000);

    digitalWrite(6, LOW);
    delay(100);

    digitalWrite(7, HIGH);
    delay(8000);
    digitalWrite(7, LOW);

  }
    buttonState = digitalRead(2);

}
