struct ButtonLed {
  uint8_t buttonPin;
  uint8_t ledPin;
};

const ButtonLed controls[] = {
  {25, 32},  // Botó 1: vermell
  {26, 0},   // Botó 2: verd
  {27, 33},  // Botó 3: groc
};

// Hipòtesi de la prova: els botons tanquen a GND i els LED s'encenen amb HIGH.
constexpr uint8_t buttonPressed = LOW;
constexpr uint8_t ledOn = HIGH;
constexpr uint8_t ledOff = LOW;

void setup() {
  Serial.begin(115200);
  for (const ButtonLed& control : controls) {
    pinMode(control.buttonPin, INPUT_PULLUP);
    pinMode(control.ledPin, OUTPUT);
    digitalWrite(control.ledPin, ledOff);
  }
  Serial.println("Prova de botons i LED preparada");
}

void loop() {
  for (const ButtonLed& control : controls) {
    const bool pressed = digitalRead(control.buttonPin) == buttonPressed;
    digitalWrite(control.ledPin, pressed ? ledOn : ledOff);
  }
  delay(5);
}
