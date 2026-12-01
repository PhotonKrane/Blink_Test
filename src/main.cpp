//Bibliotecas Necessárias
#include <Arduino.h>

//Pino integrado do ESP32 R1 D32
#define PIN_LED 2

//Variáveis globais
bool state = false;
int millis_passado = millis(), millis_futuro;

void setup() {
  //Configura o pino do LED como saída
  pinMode(PIN_LED, OUTPUT);
}

void loop() {
  //Obtém o tempo atual em milissegundos
  millis_futuro = millis();
  
  //Verifica se se passou 1 segundo desde a última mudança de estado do LED
  if(millis_futuro == millis_passado + 1000) {
    //Altera o estado do LED (ligado/desligado) e atualiza o tempo passado
    digitalWrite(PIN_LED, state = !state);
    millis_passado = millis_futuro;
  }
}