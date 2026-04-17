/*#include <SPI.h>
#include <MFRC522.h>

#define SS_PIN 53
#define RST_PIN 6
MFRC522 rfid(SS_PIN, RST_PIN);

const int pinoBotaoYT = 3;
const int pinoBotao01 = 4;
const int pinoBotaoGH = 5;                                                                                 
o pino 6 ta oculpado pelo RFID                                                                               
const int pinoBotaoOS = 7;
const int pinoBotaoVSc = 8;
const int pinoBotaoMDB = 9;

// Variáveis para salvar o estado anterior dos botões
bool estadoAntYT = HIGH;
bool estadoAntGH = HIGH;
bool estadoAnt01 = HIGH;
bool estadoAntOS = HIGH;
bool estadoAntVSc = HIGH;
bool estadoAntMDB = HIGH;

void setup() {
  Serial.begin(9600); 
  SPI.begin();
  rfid.PCD_Init();

  pinMode(pinoBotaoYT, INPUT_PULLUP);
  pinMode(pinoBotaoGH, INPUT_PULLUP);
  pinMode(pinoBotao01, INPUT_PULLUP);
  pinMode(pinoBotaoOS, INPUT_PULLUP);
  pinMode(pinoBotaoVSc, INPUT_PULLUP);
  pinMode(pinoBotaoMDB, INPUT_PULLUP);

  Serial.println("Sistema Pronto!");
}

void loop() {
  // --- LÓGICA DO BOTÃO PROGRAMAÇÃO ---
  bool estadoAtual01 = digitalRead(pinoBotao01);
  if (estadoAtual01 == LOW && estadoAnt01 == HIGH) {
    Serial.println("Programacao");
    delay(50);
  }
  estadoAnt01 = estadoAtual01;

  // --- LÓGICA DO BOTÃO GITHUB ---
  bool estadoAtualGH = digitalRead(pinoBotaoGH);
  if (estadoAtualGH == LOW && estadoAntGH == HIGH) {
    Serial.println("Git Hub");
    delay(50);
  }
  estadoAntGH = estadoAtualGH;

  // --- LÓGICA DO BOTÃO YOUTUBE ---
  bool estadoAtualYT = digitalRead(pinoBotaoYT);
  if (estadoAtualYT == LOW && estadoAntYT == HIGH) { // Só entra se mudou de SOLTO para APERTADO
    Serial.println("Youtube"); 
    delay(50); // Pequeno delay para evitar ruído elétrico (debounce)
  }
  estadoAntYT = estadoAtualYT; // Salva o estado para a próxima volta do loop

  // --- LÓGICA DO BOTÃO Spotify ---
  bool estadoAtualOS = digitalRead(pinoBotaoOS);
  if (estadoAtualOS == LOW && estadoAntOS == HIGH) { // Só entra se mudou de SOLTO para APERTADO
    Serial.println("Spotify"); 
    delay(50); // Pequeno delay para evitar ruído elétrico (debounce)
  }
  estadoAntOS = estadoAtualOS; // Salva o estado para a próxima volta do loop

  // --- LÓGICA DO BOTÃO VSc ---
  bool estadoAtualVSc = digitalRead(pinoBotaoVSc);
  if (estadoAtualVSc == LOW && estadoAntVSc == HIGH) { // Só entra se mudou de SOLTO para APERTADO
    Serial.println("VScode"); 
    delay(50); // Pequeno delay para evitar ruído elétrico (debounce)
  }
  estadoAntVSc = estadoAtualVSc; // Salva o estado para a próxima volta do loop

  // --- LÓGICA DO BOTÃO Mongo DB ---
  bool estadoAtualMDB = digitalRead(pinoBotaoMDB);
  if (estadoAtualMDB == LOW && estadoAntMDB == HIGH) { // Só entra se mudou de SOLTO para APERTADO
    Serial.println("Mongo"); 
    delay(50); // Pequeno delay para evitar ruído elétrico (debounce)
  }
  estadoAntMDB = estadoAtualMDB; // Salva o estado para a próxima volta do loop

  // --- LÓGICA DO RFID ---
  if (rfid.PICC_IsNewCardPresent() && rfid.PICC_ReadCardSerial()) {
    String uidLido = "";
    for (byte i = 0; i < rfid.uid.size; i++) {
      uidLido.concat(String(rfid.uid.uidByte[i] < 0x10 ? " 0" : " "));
      uidLido.concat(String(rfid.uid.uidByte[i], HEX));
    }
    uidLido.toUpperCase(); 
    uidLido.trim();

    if (uidLido == "CD 53 43 73") Serial.println("arduino");
    if (uidLido == "21 39 3E 2E") Serial.println("Whatsapp");
    if (uidLido == "E6 9D 98 4A") Serial.println("Django");

    rfid.PICC_HaltA();
    rfid.PCD_StopCrypto1();
  }
}*/