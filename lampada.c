
// Define o pino onde a lâmpada (ou LED) está conectada// Define o pino onde a
int lampada = 13; // Use o pino digital 13 ou outro disponível

void setup() {
  // Configura o pino como saída
  pinMode(lampada, OUTPUT);
}

void loop() {
  // Liga a lâmpada
  digitalWrite(lampada, HIGH);
  // Mantém ligada por 5 segundos
  delay(5000);
  // Desliga a lâmpada
  digitalWrite(lampada, LOW);
  // Mantém desligada por 5 segundos
  delay(5000);

