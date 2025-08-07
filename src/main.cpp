#include <LiquidCrystal.h>
int adc;
int entrada = A0;
float tension;
float temp;
LiquidCrystal lcd (2, 3, 4, 5, 6, 7);

void setup() {
lcd.begin(16,2);
pinMode(entrada,INPUT);

}

void loop() {
  adc = analogRead(entrada);
  tension = ((adc*5000.0)/1023.00);
  temp = tension / 10.0;
  lcd.setCursor(0,0);
  lcd.print("C:");
  lcd.setCursor(3,0);
  lcd.print(adc);
  lcd.setCursor(8,0);
  lcd.print("V:");
  lcd.setCursor(11,0);
  lcd.print(tension);
  lcd.setCursor(0,1);
  lcd.print("T:");
  lcd.setCursor(3,1);
  lcd.print(temp);
  delay(1000);
  lcd.clear();
}