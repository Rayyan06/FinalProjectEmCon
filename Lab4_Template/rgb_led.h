#ifndef RGB_LED_H
#define RGB_LED_H

#define RED_LED GPIO_PIN26
#define GREEN_LED GPIO_PIN27
#define BLUE_LED GPIO_PIN22

#define RED 0
#define GREEN 1
#define BLUE 2
#define PURPLE 3
#define BROWN 4


void initRGBLED();
void setRGBLED(uint8_t which_led);
void clearRGBLED();

#endif