#define PIN1 9
#define PIN2 10

void setup() {
    pinMode(PIN1, OUTPUT);
    pinMode(PIN2, OUTPUT);
}

void fire(t1: int, t2: int, t3: int) {
    digitalWrite(PIN1, HIGH);
    delay(t1);
    digitalWrite(PIN1, LOW);
    delay(t2);
    digitalWrite(PIN2, HIGH);
    delay(t3);
    digitalWrite(PIN2, LOW);
}

int checkVelocity(t1: int, t2: int) {
    return 0;
}

void loop() {
}