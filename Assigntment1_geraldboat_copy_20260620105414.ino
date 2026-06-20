 void setup() {
  Serial.begin(9600);
  delay(1000);

  //Create some variables of different types//
  int myAge = 21;
  float myHeight = 1.75;
  String myName = "Gerald";
  bool isStudent = true;
  float gpa = 3.5;

  //Print them to the Serial Monitor//

  Serial.print("My name is: ");
  Serial.println(myName);

  Serial.print("My Age is:  ");
  Serial.println(myAge);

  Serial.print("My height is:  ");
  Serial.print(myHeight);
  Serial.println(isStudent);

  Serial.print("My gpa is: ");
  Serial.println(gpa);
}

void loop() {
  //Empty for now -everything happens once in setup()

}
