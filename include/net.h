#pragma once

#include <Arduino.h>

void net_begin();
void net_loop();
bool net_is_ap_mode();
bool net_has_wifi_creds();
// True when the board was set up for Wi-Fi but is offline (link lost, or fell back to its setup AP).
bool net_wifi_lost();
void net_factory_reset();
