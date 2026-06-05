const int ir1 = 2;
const int ir2 = 3;
const int ir3 = 4;
const int ir4 = 5;

const int unit1 = 9;
const int unit2 = 10;
const int unit3 = 11;

void setup() {
  pinMode(ir1, INPUT);
  pinMode(ir2, INPUT);
  pinMode(ir3, INPUT);
  pinMode(ir4, INPUT);

  pinMode(unit1, OUTPUT);
  pinMode(unit2, OUTPUT);
  pinMode(unit3, OUTPUT);

  allOff();
}

void loop() {
  bool s1 = digitalRead(ir1);
  bool s2 = digitalRead(ir2);
  bool s3 = digitalRead(ir3);
  bool s4 = digitalRead(ir4);

  if (s1 && !s2) {
    analogWrite(unit1, 255);
    analogWrite(unit2, 0);
    analogWrite(unit3, 0);
  }
  else if (!s1 && s2) {
    analogWrite(unit1, 0);
    analogWrite(unit2, 255);
    analogWrite(unit3, 0);
  }
  else if (!s2 && s3) {
    analogWrite(unit1, 0);
    analogWrite(unit2, 0);
    analogWrite(unit3, 255);
  }
  else if (!s3 && s4) {
    allOff();
  }
  else if (!s1 && !s2 && !s3 && !s4) {
    allOff();
  }
}

void allOff() {
  analogWrite(unit1, 0);
  analogWrite(unit2, 0);
  analogWrite(unit3, 0);
}
