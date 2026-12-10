
#include "engr2350_mspm0.h"
#include "ranger.h"
#include "constants.h"

I2C_ControllerConfig I2C_cc;

void initRangerGPIO() {
    //SCL is provided by PA15 and SDA by PA16
    GPIO_initPeripheralFunction(GPIOA, GPIO_PIN15 | GPIO_PIN16, 4);
    GPIO_setOpenDrain(GPIOA, GPIO_PIN15 | GPIO_PIN16);
}

void initRangerI2C() {
    // Initialize I2C1 to operate as a controller
    I2C_cc.addrMode = I2C_ADDR_MODE_7BIT;
    I2C_cc.bitRate = 100000; // 100 kb/s
    I2C_cc.busclkRate = f_BUSCLK;

    I2C_initController(I2C1,  &I2C_cc);
}

uint16_t readRanger(){    
    uint8_t data[2];

    I2C_readData(I2C1, I2C_ADDRESS_RANGER, 0x2, data, 2);

    uint16_t ranger_data = (data[0] << 8) | data[1];

    uint8_t writeData[1];

    writeData[0] = I2C_RANGER_REQUEST_CENTIMETERS;
    
    // Request next read
    I2C_writeData(I2C1, I2C_ADDRESS_RANGER, I2C_RANGER_CONTROL_REG, writeData, 1);

    return ranger_data;
}

