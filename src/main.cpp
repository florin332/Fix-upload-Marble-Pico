#include <Arduino.h>

void setup() {
	pinMode(LED_BUILTIN, OUTPUT);

	Serial.begin(115200);
	Serial.println("Efect fade LED pornit");
}

void loop() {
	Serial.println("Efect fade LED pornit");
  for (int brightness = 0; brightness <= 255; brightness++) {
		analogWrite(LED_BUILTIN, brightness);
		delay(5);
	}

	for (int brightness = 255; brightness >= 0; brightness--) {
		analogWrite(LED_BUILTIN, brightness);
		delay(15);
	}
}
