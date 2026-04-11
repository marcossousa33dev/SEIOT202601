/*
Semáforo simples.
*/

int ledDelay = 5000; //Variável de tempo das paradas

int vermelho = 10;  //Variável de Luz Vermelha
int amarelo  = 9;   //Variável de Luz Amarela
int verde    = 8;   //Variável de Luz Verde

void setup() {
  //Inicializando os pinos
  pinMode(vermelho, OUTPUT);
  pinMode(amarelo, OUTPUT);
  pinMode(verde, OUTPUT);
}

void loop() {
  digitalWrite(vermelho, HIGH); //Acende o vermelho
  delay(ledDelay); //Aplicando a pausa de tempo
  digitalWrite(vermelho, LOW); //Apagando o vermelho

  delay(500); //Pausa para transição

  digitalWrite(amarelo, HIGH); //Acende o Amarelo
  delay(2000); //Pausa de atenção
  digitalWrite(amarelo, LOW); //Apagando o Amarelo

  delay(500); //Pausa para transição

  digitalWrite(verde, HIGH); //Acende o Verde
  delay(ledDelay); //Aplicando o tempo que ficará verde
  digitalWrite(verde, LOW); //Desliga o Verde

  delay(500); //Pausa de transição
}
