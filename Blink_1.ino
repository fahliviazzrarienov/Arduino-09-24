/*
  Blink

  Turns an LED on for one second, then off for one second, repeatedly.

  Most Arduinos have an on-board LED you can control. On the UNO, MEGA and ZERO
  it is attached to digital pin 13, on MKR1000 on pin 6. LED_BUILTIN is set to
  the correct LED pin independent of which board is used.
  If you want to know what pin the on-board LED is connected to on your Arduino
  model, check the Technical Specs of your board at:
  https://docs.arduino.cc/hardware/

  modified 8 May 2014
  by Scott Fitzgerald
  modified 2 Sep 2016
  by Arturo Guadalupi
  modified 8 Sep 2016
  by Colby Newman

  This example code is in the public domain.

  https://docs.arduino.cc/built-in-examples/basics/Blink/
*/
int redPin = 9;    // Red on PWM pin
int greenPin = 10; // Green on PWM pin
int bluePin = 11;  // Blue on PWM pin
// the setup function runs once when you press reset or power the board
void setup() {
  // initialize digital pin LED_BUILTIN as an output.
  pinMode(3, OUTPUT);
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(8, OUTPUT);
}

// the loop function runs over and over again forever
void loop() {
  //  digitalWrite(3, HIGH);
  //  digitalWrite(8, HIGH); 
  //  digitalWrite(6, HIGH);
  digitalWrite(6, LOW);  // turn the LED on (HIGH is the voltage level)
  delay(500);
  digitalWrite(6, HIGH);  // turn the LED on (HIGH is the voltage level)
  delay(1000);                     // wait for a second
  digitalWrite(8, LOW);   // turn the LED off by making the voltage LOW
  delay(500); 
  digitalWrite(8, HIGH);  // turn the LED on (HIGH is the voltage level)
  delay(1000);               // wait for a second

  digitalWrite(3, LOW);// turn the RED LED on
  delay(1000);// wait for a second
  digitalWrite(3, HIGH);// turn the RED LED off
  delay(500);// wait for a second


   analogWrite(redPin, 15);   
   analogWrite(greenPin, 160);
   analogWrite(bluePin, 16);  
   delay(1000);
   analogWrite(redPin, 106);   
   analogWrite(greenPin, 1);   
   analogWrite(bluePin, 255);  
   delay(1500);  
   analogWrite(redPin, 128);  
   analogWrite(greenPin, 0);   
   analogWrite(bluePin, 255);  
   delay(1000);
   analogWrite(redPin, 100);   
   analogWrite(bluePin, 210);  
   delay(1500);
  // This combination = PURPLE

  // digitalWrite(12, LOW);// turn the RED LED on
  // delay(500);// wait for a second
  // digitalWrite(12, HIGH);// turn the RED LED off
  // delay(1000);// wait for a second
  // digitalWrite(11, LOW);// turn the RED LED on
  // delay(500);// wait for a second
  // digitalWrite(11, HIGH);// turn the RED LED off
  // delay(1000);
  // digitalWrite(10, LOW);// turn the RED LED on
  // delay(500);// wait for a second
  // digitalWrite(10, HIGH);// turn the RED LED off
  // // delay(1000);

  // digitalWrite(3, LOW);// turn the RED LED on
  // delay(1000);// wait for a second
  // digitalWrite(3, HIGH);// turn the RED LED off
  // delay(500);// wait for a second

  // digitalWrite(6, LOW);  // turn the LED on (HIGH is the voltage level)
  // delay(500);
  // digitalWrite(6, HIGH);  // turn the LED on (HIGH is the voltage level)
  // delay(1000);                     // wait for a second
  // digitalWrite(8, LOW);   // turn the LED off by making the voltage LOW
  // delay(500); 
  // digitalWrite(8, HIGH);  // turn the LED on (HIGH is the voltage level)
  // delay(1000);               // wait for a second

  
  
}
