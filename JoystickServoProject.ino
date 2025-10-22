#include <Servo.h>

Servo myServo;  // This creates a servo object so we can control it

int xPin = A0;   // Joystick X-axis is connected to analog pin A0
int x_val;       // This will store the joystick's current position
int angle;       // This will store the servo angle based on the joystick

void setup() {
  myServo.attach(9);   // Tell Arduino that our servo signal is on pin 9
  Serial.begin(9600);  // Start the serial monitor to see values for debugging
}

void loop() {
  x_val = analogRead(xPin);  // Read the joystick position (0 to 1023)
  
  // --- Full range servo movement (0° to 180°) ---
  // angle = map(x_val, 0, 1023, 0, 180);
  
  // --- Limited servo movement (90° to 180°) ---
  angle = map(x_val, 0, 1023, 90, 180);  // Convert joystick position to servo angle
  
  myServo.write(angle);  // Move the servo to the calculated angle
  
  // Print out joystick and servo values so we can see what's happening
  Serial.print("Joystick position: ");       
  Serial.print(x_val);
  Serial.print("  -> Servo angle: ");
  Serial.println(angle);
  
  delay(15);  // Short delay to make the servo move smoothly
}
