#include <DHT.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define DHTYPE DHT22
#define DHTPIN 2

DHT dht(DHTPIN, DHTYPE);
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  dht.begin();
  lcd.init();
  lcd.backlight();
  lcd.clear();
}

void loop() {
  float temp = dht.readTemperature();
  float humi = dht.readHumidity();

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("TEMP:");
  lcd.print(temp);
  lcd.setCursor(11, 0);
  lcd.print("C");

  lcd.setCursor(0, 1);
  lcd.print("HUMI:");
  lcd.print(humi);
  lcd.setCursor(10, 1);
  lcd.print("%H");

  delay(1000); // เพิ่มหน่วงเวลาเล็กน้อยเพื่อให้อ่านค่าได้เสถียร
}










