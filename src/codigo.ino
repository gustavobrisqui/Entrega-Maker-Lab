/*
  Robô ESP32 — firmware base
  - Controle de 2 motores DC via ponte H L298N
  - Leitura de distância com sensor ultrassônico HC-SR04
  Ajuste os pinos conforme a fiação real do seu projeto.
*/

// Pinos da ponte H L298N
const int IN1 = 27;
const int IN2 = 26;
const int IN3 = 25;
const int IN4 = 33;
const int ENA = 14; // PWM motor A
const int ENB = 32; // PWM motor B

// Pinos do sensor HC-SR04
const int TRIG = 5;
const int ECHO = 18;

void setup() {
  Serial.begin(115200);

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(ENA, OUTPUT);
  pinMode(ENB, OUTPUT);

  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
}

long lerDistanciaCm() {
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);

  long duracao = pulseIn(ECHO, HIGH, 30000); // timeout 30ms
  long distanciaCm = duracao * 0.0343 / 2;
  return distanciaCm;
}

void mover(int velEsq, int velDir) {
  // velEsq/velDir: -255 a 255 (sinal define o sentido)
  digitalWrite(IN1, velEsq >= 0);
  digitalWrite(IN2, velEsq < 0);
  digitalWrite(IN3, velDir >= 0);
  digitalWrite(IN4, velDir < 0);

  analogWrite(ENA, abs(velEsq));
  analogWrite(ENB, abs(velDir));
}

void pararMotores() {
  mover(0, 0);
}

void loop() {
  long distancia = lerDistanciaCm();
  Serial.print("Distância: ");
  Serial.print(distancia);
  Serial.println(" cm");

  if (distancia > 0 && distancia < 15) {
    pararMotores();
  } else {
    mover(150, 150); // segue em frente
  }

  delay(100);
}
