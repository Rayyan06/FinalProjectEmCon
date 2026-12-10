#ifndef RANGER_H
#define RANGER_H

// I2C
#define I2C_ADDRESS_RANGER 0x70
#define I2C_RANGER_CONTROL_REG 0x0
#define I2C_RANGER_REQUEST_CENTIMETERS 0x51

void initRangerGPIO();
void initRangerI2C();
uint16_t readRanger();



#endif