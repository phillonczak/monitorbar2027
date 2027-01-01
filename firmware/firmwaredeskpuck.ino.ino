//INIATE RADIO SEQUENCE
#include <esp_now.h>
#include <WiFi.h>

//BROADCAST ADDRESS
uint8_t tell[] = {255,255,255,255,255,255};
int oldA = 1, oldButton = 1;


void setup() {
  //ENABLE PULL UPS
  pinMode(D2,INPUT_PULLUP);
  pinMode(D3,INPUT_PULLUP);
  pinMode(D6,INPUT_PULLUP);

  WiFi.mode(WIFI_STA); //WAKE RADIO
  esp_now_init(); //START ESP

  esp_now_peer_info_t infom = {};
  memcpy(infom.peer_addr,tell,6);
  infom.channel = 0;
  infom.encrypt = false;
  esp_now_add_peer(&infom); //ADD BROADCAST
}


void loop() {
  int newA = digitalRead(D2), newButton = digitalRead(D6);
  int8_t change = 0;

  if(newA < oldA) change = digitalRead(D3) ? 1 : -1; //SEND 1 OR -1 WHEN IT DROPS
  if(newButton == LOW && oldButton == HIGH) change = 2;

  oldA = newA;
  oldButton = newButton;

  if(change) {
    esp_now_send(tell,(uint8_t*)&change,1); //SEND COMMAND WIRELESSLY
    if(change == 2) delay(200); //DEBOUNCE
  }
  delay(2);
}