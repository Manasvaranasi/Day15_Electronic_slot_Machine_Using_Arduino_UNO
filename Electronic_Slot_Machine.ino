#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 6, 7, 8);

const int spinButton = 2;

const int greenLED = 9;
const int yellowLED = 10;
const int redLED = A0;
const int buzzer = A1;

int num1, num2, num3;

int score = 0;
int jackpots = 0;

void setup()
{
  pinMode(spinButton, INPUT_PULLUP);

  pinMode(greenLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  lcd.begin(16, 2);
  Serial.begin(9600);

  randomSeed(analogRead(A5));

  lcd.setCursor(0, 0);
  lcd.print("Electronic Slot");

  lcd.setCursor(0, 1);
  lcd.print("Machine System");

  delay(2500);

  lcd.clear();
  lcd.print("Press SPIN");
}

void loop()
{
  if (digitalRead(spinButton) == LOW)
  {
    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, LOW);

    lcd.clear();

    lcd.setCursor(0, 0);
    lcd.print("Spinning...");

    for (int i = 0; i < 20; i++)
    {
      lcd.setCursor(0, 1);

      lcd.print(random(0, 10));
      lcd.print(" ");
      lcd.print(random(0, 10));
      lcd.print(" ");
      lcd.print(random(0, 10));
      lcd.print("   ");

      tone(buzzer, 700);
      delay(50);
      noTone(buzzer);
      delay(50);
    }

    num1 = random(0, 10);
    num2 = random(0, 10);
    num3 = random(0, 10);

    lcd.clear();

    // Show Final Numbers
    lcd.setCursor(0, 0);
    lcd.print(num1);
    lcd.print(" ");
    lcd.print(num2);
    lcd.print(" ");
    lcd.print(num3);

    Serial.print("Numbers: ");
    Serial.print(num1);
    Serial.print(" ");
    Serial.print(num2);
    Serial.print(" ");
    Serial.println(num3);

    // JACKPOT
    if (num1 == num2 && num2 == num3)
    {
      jackpots++;
      score += 100;

      digitalWrite(greenLED, HIGH);

      lcd.setCursor(0, 1);
      lcd.print("JACKPOT !!!");

      for (int i = 0; i < 3; i++)
      {
        tone(buzzer, 1200);
        delay(200);
        noTone(buzzer);
        delay(100);
      }

      Serial.println("JACKPOT WON");
    }

    // PARTIAL MATCH
    else if (num1 == num2 || num2 == num3 || num1 == num3)
    {
      score += 20;

      digitalWrite(yellowLED, HIGH);

      lcd.setCursor(0, 1);
      lcd.print("GOOD TRY!");

      tone(buzzer, 900);
      delay(500);
      noTone(buzzer);

      Serial.println("PARTIAL MATCH");
    }

    // NO MATCH
    else
    {
      digitalWrite(redLED, HIGH);

      lcd.setCursor(0, 1);
      lcd.print("TRY AGAIN");

      tone(buzzer, 400);
      delay(300);
      noTone(buzzer);

      Serial.println("NO MATCH");
    }

    // Keep result visible
    delay(5000);

    lcd.clear();

    lcd.setCursor(0, 0);
    lcd.print("Score:");
    lcd.print(score);

    lcd.setCursor(0, 1);
    lcd.print("Jackpot:");
    lcd.print(jackpots);

    Serial.print("Score = ");
    Serial.println(score);

    Serial.print("Jackpots = ");
    Serial.println(jackpots);

    delay(5000);

    lcd.clear();
    lcd.print("Press SPIN");

    delay(300);
  }
}