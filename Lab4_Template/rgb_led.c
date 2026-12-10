#include "engr2350_mspm0.h"
#include "rgb_led.h"

uint32_t colors[6] = {RED_LED, GREEN_LED, BLUE_LED, RED_LED | BLUE_LED, RED_LED | GREEN_LED, GREEN_LED | BLUE_LED};

void initRGBLED() {
    printf("Initialize RGB LED\r\n");
    GPIO_initDigitalOutput(GPIOB, RED_LED | BLUE_LED | GREEN_LED);
}

void setRGBLED(uint8_t which_led) {
    // printf("Setting RGB LED colors[%d]=%d\r\n", which_led, colors[which_led]);
    clearRGBLED();
    GPIO_setPins(GPIOB, colors[which_led]);
}

void clearRGBLED() {
    GPIO_clearPins(GPIOB, RED_LED | GREEN_LED | BLUE_LED);
}