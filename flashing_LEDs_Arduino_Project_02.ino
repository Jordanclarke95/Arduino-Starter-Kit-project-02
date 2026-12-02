int switchState = 0;
void setup() {
  pinMode(3, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(2, INPUT);
}
void loop() {
  switchState = digitalRead(2);
// ^^telling the code what pin to check for voltage^^
if (switchState == LOW) {
  // if the button is not pressed
  digitalWrite(3, HIGH); // power to green LED
  digitalWrite(4, LOW); // no power to red LED
  digitalWrite(5, LOW); //no power to red LED
}
else { // the button is pressed
  digitalWrite(3, LOW); //no power to green LED
  digitalWrite(4, HIGH); //power to red LED
  digitalWrite(5, LOW); //power to red LED
  delay(125); // wait for a quarter second
  //toggle the LED's
  digitalWrite(4, LOW); 
  digitalWrite(5, HIGH); 
  delay(125); //wait for a qaurter second
  }
} //go back to the beginning of the loop
