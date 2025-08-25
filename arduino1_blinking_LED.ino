void setup() {
  // put your setup code here, to run once:
  pinMode(13, OUTPUT);
  pinMode(8, OUTPUT);
//  pinMode(2, OUTPUT);
//  digitalWrite(2, HIGH);

}



int newCounter = 0;
//
//void loop() {
//  digitalWrite(13, HIGH);
//  digitalWrite(8, LOW);
//  delay(newCounter);
//  digitalWrite(13, LOW);
//  digitalWrite(8, HIGH);
//  delay(newCounter);
//  newCounter += 50;
//  if (newCounter > 1500) {
//    for (int i = 0; i < 40; i++) {
//      digitalWrite(13, HIGH);
//      digitalWrite(8, HIGH);
//      delay(50);
//      digitalWrite(13, LOW);
//      digitalWrite(8, LOW);
//      delay(50);
//      }
//    newCounter = 0;
//  }
//   
//}

int action = 8;

void loop() {
  if (newCounter < 100) {
    action = 8;
    } else {
      if (newCounter > 1000) {
        action = 9;
        }
    }
  digitalWrite(13, HIGH);
  digitalWrite(8, LOW);
  delay(newCounter);
  digitalWrite(13, LOW);
  digitalWrite(8, HIGH);
  delay(newCounter);
  if (action == 8) {
    newCounter += 50;  
    } else {
      newCounter -= 50;
    }
}
