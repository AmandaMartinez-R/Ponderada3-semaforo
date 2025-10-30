#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// Cria o objeto do LCD (endereço 0x27, tamanho 16x2)
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Portas dos LEDs
int vermelho = 12;
int amarelo = 10;
int verde = 8;

void setup() {
  // Configura os LEDs como saída
  pinMode(vermelho, OUTPUT);
  pinMode(amarelo, OUTPUT);
  pinMode(verde, OUTPUT);

  // Inicializa o monitor serial 
  Serial.begin(9600);

  // Inicializa o LCD
  lcd.init();
  lcd.backlight();
  lcd.clear();
}

void loop() {
  // Sinal VERDE
  digitalWrite(verde, HIGH);
  digitalWrite(amarelo, LOW);
  digitalWrite(vermelho, LOW);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Sinal Verde");
  lcd.setCursor(0, 1);
  lcd.print("Siga ^_^");
  delay(4000);

  // Sinal AMARELO
  digitalWrite(verde, LOW);
  digitalWrite(amarelo, HIGH);
  digitalWrite(vermelho, LOW);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Sinal Amarelo");
  lcd.setCursor(0, 1);
  lcd.print("Atencao O_O");
  delay(2000);

  // Sinal VERMELHO
  digitalWrite(verde, LOW);
  digitalWrite(amarelo, LOW);
  digitalWrite(vermelho, HIGH);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Sinal Vermelho");
  lcd.setCursor(0, 1);
  lcd.print("Pare ^o^");
  delay(6000);
}