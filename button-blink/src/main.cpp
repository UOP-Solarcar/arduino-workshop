#include <Arduino.h>

#define BUTTON_PIN 10

bool status = false;

void setup() {
  // initialize digital pin LED_BUILTIN as an output.
  pinMode(LED_BUILTIN, OUTPUT);
  // initialize button pin for input
  pinMode(BUTTON_PIN, INPUT);

}

// the loop function runs over and over again forever
void loop() {
  if (digitalRead(BUTTON_PIN)) {
    while(digitalRead(BUTTON_PIN));
    status = !status;
  }
  digitalWrite(LED_BUILTIN, status);  // turn the LED on when button is pressed
  delay(100);
}