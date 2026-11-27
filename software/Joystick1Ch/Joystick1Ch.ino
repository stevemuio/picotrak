/* Benjamin Aigner, 2022 <beni@asterics-foundation.org> */
/* Public domain / CC 0 */

/** example code using all possibilities of the Joystick class
 * for the RP2040.
 */

#include <Joystick.h>

void setup() {
  Serial.begin(115200);
  analogReadResolution(12);
  Joystick.begin();
}

void loop() {
 
	

    
    Joystick.X(analogRead(26));
    Serial.println(analogRead(26));
    delay(50); 
}
