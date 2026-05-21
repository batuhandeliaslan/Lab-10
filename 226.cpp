#include <LiquidCrystal.h>



const int aPin = 2;

const int bPin = 3;

const int cPin = 4;

const int dPin = 5;

const int ePin = 6;

const int fPin = 7;

const int gPin = 8;

const int dP = 9;



const int gnd1 = 10;

const int gnd2 = 11;

const int gnd3 = 12;

const int gnd4 = 13;



int dig1 = 0;

int dig2 = 0;

int dig3 = 0;

int dig4 = 0;



unsigned long previousMillis = 0;

const long interval = 1000;



LiquidCrystal lcd(36, 37, 26, 27, 28, 29);



void setup() {

  pinMode(aPin, OUTPUT);

  pinMode(bPin, OUTPUT);

  pinMode(cPin, OUTPUT);

  pinMode(dPin, OUTPUT);

  pinMode(ePin, OUTPUT);

  pinMode(fPin, OUTPUT);

  pinMode(gPin, OUTPUT);

  pinMode(dP, OUTPUT);



  pinMode(gnd1, OUTPUT);

  pinMode(gnd2, OUTPUT);

  pinMode(gnd3, OUTPUT);

  pinMode(gnd4, OUTPUT);



  digitalWrite(gnd1, LOW);

  digitalWrite(gnd2, LOW);

  digitalWrite(gnd3, LOW);

  digitalWrite(gnd4, LOW);



  lcd.begin(16, 2);

  lcd.print("Counter:");

}



void loop() {

  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= interval) {

    previousMillis = currentMillis;

    incrementCounter();

    updateLCD();

  }

  displayNumber();

}



void incrementCounter() {

  dig1++;

  if (dig1 >= 10) {

    dig1 = 0;

    dig2++;

    if (dig2 >= 10) {

      dig2 = 0;

      dig3++;

      if (dig3 >= 10) {

        dig3 = 0;

        dig4++;

        if (dig4 >= 10) {

          dig4 = 0;

        }

      }

    }

  }

}



void updateLCD() {

  lcd.setCursor(0, 0);

  lcd.print("Counter: ");

  lcd.print(dig4);

  lcd.print(dig3);

  lcd.print(dig2);

  lcd.print(dig1);

  lcd.print(" ");

}



void displayDigit(int num) {

  switch (num) {

    case 0:

      digitalWrite(aPin, LOW);  digitalWrite(bPin, LOW);  digitalWrite(cPin, LOW);

      digitalWrite(dPin, LOW);  digitalWrite(ePin, LOW);  digitalWrite(fPin, LOW);

      digitalWrite(gPin, HIGH); digitalWrite(dP, HIGH);

      break;

    case 1:

      digitalWrite(aPin, HIGH); digitalWrite(bPin, LOW);  digitalWrite(cPin, LOW);

      digitalWrite(dPin, HIGH); digitalWrite(ePin, HIGH); digitalWrite(fPin, HIGH);

      digitalWrite(gPin, HIGH); digitalWrite(dP, HIGH);

      break;

    case 2:

      digitalWrite(aPin, LOW);  digitalWrite(bPin, LOW);  digitalWrite(cPin, HIGH);

      digitalWrite(dPin, LOW);  digitalWrite(ePin, LOW);  digitalWrite(fPin, HIGH);

      digitalWrite(gPin, LOW);  digitalWrite(dP, HIGH);

      break;

    case 3:

      digitalWrite(aPin, LOW);  digitalWrite(bPin, LOW);  digitalWrite(cPin, LOW);

      digitalWrite(dPin, LOW);  digitalWrite(ePin, HIGH); digitalWrite(fPin, HIGH);

      digitalWrite(gPin, LOW);  digitalWrite(dP, HIGH);

      break;

    case 4:

      digitalWrite(aPin, HIGH); digitalWrite(bPin, LOW);  digitalWrite(cPin, LOW);

      digitalWrite(dPin, HIGH); digitalWrite(ePin, HIGH); digitalWrite(fPin, LOW);

      digitalWrite(gPin, LOW);  digitalWrite(dP, HIGH);

      break;

    case 5:

      digitalWrite(aPin, LOW);  digitalWrite(bPin, HIGH); digitalWrite(cPin, LOW);

      digitalWrite(dPin, LOW);  digitalWrite(ePin, HIGH); digitalWrite(fPin, LOW);

      digitalWrite(gPin, LOW);  digitalWrite(dP, HIGH);

      break;

    case 6:

      digitalWrite(aPin, LOW);  digitalWrite(bPin, HIGH); digitalWrite(cPin, LOW);

      digitalWrite(dPin, LOW);  digitalWrite(ePin, LOW);  digitalWrite(fPin, LOW);

      digitalWrite(gPin, LOW);  digitalWrite(dP, HIGH);

      break;

    case 7:

      digitalWrite(aPin, LOW);  digitalWrite(bPin, LOW);  digitalWrite(cPin, LOW);

      digitalWrite(dPin, HIGH); digitalWrite(ePin, HIGH); digitalWrite(fPin, HIGH);

      digitalWrite(gPin, HIGH); digitalWrite(dP, HIGH);

      break;

    case 8:

      digitalWrite(aPin, LOW);  digitalWrite(bPin, LOW);  digitalWrite(cPin, LOW);

      digitalWrite(dPin, LOW);  digitalWrite(ePin, LOW);  digitalWrite(fPin, LOW);

      digitalWrite(gPin, LOW);  digitalWrite(dP, HIGH);

      break;

    case 9:

      digitalWrite(aPin, LOW);  digitalWrite(bPin, LOW);  digitalWrite(cPin, LOW);

      digitalWrite(dPin, LOW);  digitalWrite(ePin, HIGH); digitalWrite(fPin, LOW);

      digitalWrite(gPin, LOW);  digitalWrite(dP, HIGH);

      break;

  }

}



void displayNumber() {

  digitalWrite(gnd1, HIGH);

  displayDigit(dig1);

  delay(4);

  digitalWrite(gnd1, LOW);



  digitalWrite(gnd2, HIGH);

  displayDigit(dig2);

  delay(4);

  digitalWrite(gnd2, LOW);



  digitalWrite(gnd3, HIGH);

  displayDigit(dig3);

  delay(4);

  digitalWrite(gnd3, LOW);



  digitalWrite(gnd4, HIGH);

  displayDigit(dig4);

  delay(4);

  digitalWrite(gnd4, LOW);

}
