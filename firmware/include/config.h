#ifndef CONFIG_H
#define CONFIG_H

#include <Arduino.h>

//Wi-Fi & Host Vision/Engine Link
static const char* WIFI_SSID = " ";
static const char* WIFI_PASS = "CryptoPriest2137";
static const char* HOST_CAPTURE_URL = " ";
static const char* HOST_MOVE_URL = " ";
static const uint32_t HTTP_TIMEOUT_MS = 4000;
static const uint32_t CAPTURE_INTERVAL_MS = 500;

//Camera (AI-Thinker OV2640 defaults)
static const int32_t CAM_PWDN_GPIO = 32;
static const int32_t CAM_RESET_GPIO = -1;
static const int32_t CAM_XCLK_GPIO = 0;
static const int32_t CAM_SIOD_GPIO = 26;
static const int32_t CAM_SIOC_GPIO = 27;
static const int32_t CAM_Y9_GPIO = 35;
static const int32_t CAM_Y8_GPIO = 34;
static const int32_t CAM_Y7_GPIO = 39;
static const int32_t CAM_Y6_GPIO = 36;
static const int32_t CAM_Y5_GPIO = 21;
static const int32_t CAM_Y4_GPIO = 19;
static const int32_t CAM_Y3_GPIO = 18;
static const int32_t CAM_Y2_GPIO = 5;
static const int32_t CAM_VSYNC_GPIO = 25;
static const int32_t CAM_HREF_GPIO = 23;
static const int32_t CAM_PCLK_GPIO = 22;
static const uint32_t CAM_XCLK_FREQ_HZ = 20000000;
static const uint8_t CAM_JPEG_QUALITY = 12;  // Lower = higher quality, larger buffer

//remaining components will likely have to be on a secondary microcontroller for robotics controlling due to pin limits
//microcontrollers will communicate via uart RX TX pins 

//temporary will need to be changed for motor control comunication protocal
//Serial / Motion Bridge (prefer off-board MCU for steppers)
static const uint8_t MOTION_UART_NUM = 1;
static const uint32_t MOTION_UART_BAUD = 115200;
static const int32_t MOTION_TX_GPIO = 1;   // Verify against your USB/serial base
static const int32_t MOTION_RX_GPIO = 3;
static const uint32_t STEP_PULSE_US = 800;
static const uint16_t MOTOR_MAX_RPM = 120;

// --- Piezo Disc Feedback ---
static const int32_t PIEZO_PIN = 14;       // Check SD/strapping conflicts on your board
static const uint16_t PIEZO_FREQ_MOVE_HZ = 1800;
static const uint16_t PIEZO_FREQ_ERR_HZ = 420;
static const uint16_t PIEZO_BEEP_MS = 90;

#endif // CONFIG_H