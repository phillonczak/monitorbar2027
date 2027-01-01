//START RADIO
#include <WiFi.h>
#include <esp_now.h>


int level = 150; //START BRIGHTNESS
int warm = 1; // WARM OR COOL


//GET MESSAGE
void arrive(const esp_now_recv_info_t *, const uint8_t *got, int) {
  if((int8_t)*got == 2) {
    warm = !warm; //SWITCH COLOR
  }
  else {
    level = constrain(level + (int8_t)*got * 20, 0, 255); //CHANGE BRIGHTNESS
  }

  analogWrite(D0, warm ? level : level / 3);
  analogWrite(D1, warm ? level / 3 : level);
}


void setup() {
  WiFi.mode(WIFI_STA); //WAKE RADIO
  esp_now_init(); // START ESP
  esp_now_register_recv_cb(arrive); //GET COMMAND

  analogWrite(D0, level);
  analogWrite(D1, level / 3);
}


void loop() {
}
