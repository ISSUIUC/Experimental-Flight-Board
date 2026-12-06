#pragma once

// SPI 2 - connects to LORA, K-Type thermocouple ADC, 
#define SPI2_MOSI 33 
#define SPI2_MISO 34
#define SPI2_SCK 48

//SPI 1 - connects to barometer, IMU, Magnetometer
#define SPI1_SCK 42 
#define SPI1_MOSI 43 //pad 39 = TXDO = GPIO43
#define SPI1_MISO 44 //pad 40 = RXDO = GPIO44

// I2C - connects to ADC, Magnetic Angle Encoder
#define I2C_SCL 36
#define I2C_SDA 37

// USB
#define USB_D_NEG 19   // pad 23 = GPIO19
#define USB_D_POS 20   // pad 24 = GPIO20


// MAGNETOMOTER
#define MAG_INT 38
#define MAG_CS 40

// FLASH
#define FLASH_DAT1 15
#define FLASH_DAT0 16
#define FLASH_CMD 17
#define FLASH_CLK 18
#define FLASH_DAT3 21
#define FLASH_DAT2 26

// LED
#define LED_RED 12
#define LED_ORANGE 13
#define LED_BLUE 14

// B_UART for GNSS
#define B_UART_RX 9
#define B_UART_TX 10


// GNSS
#define N_GNSS_RESET 6
#define GNSS_EXT_INT 7
#define LNA_EN 8


// LORA2021 transceiver module
#define LR2021_GPIO7 1
#define LR2021_GPIO8 2
#define LR2021_GPIO9 3
#define LR2021_nRST 4
#define LR2021_CS 5
#define LR2021_BUSY 11

//BAROMETER
#define MS5611_CS 41

// K-Type Thermocouple ADC
#define MAX31856_CS_1 35
#define MAX31856_CS_2 47

//others
#define BOOT_SW 0
#define LSM_CS 39 




