#include "motor.h"
#include "engr2350_mspm0.h"


Timers_TimerConfig t8cfg; // PWM Timer
Timers_CompareConfig t8c1cfg; // PWM Outputs


void initMotorGPIO(Motor* motor) {
    printf("Initializing motor\r\n");


    GPIO_initDigitalOutput(GPIOB, motor->dir_pin | motor->ena_pin);
    enableMotor(motor);
    
    GPIO_clearPins(GPIOB, motor->dir_pin); // Start forward
    
    // Enable the PWM outputs for TIMG8_C0/C1 
    GPIO_initPeripheralFunction(GPIOB,GPIO_PIN6 | GPIO_PIN7, 5); // function 5 for both, cooresponds to GPIO_PA6_PF_TIMG8_C0 and GPIO_PA7_PF_TIMG8_C1, respectively
}


void enableMotor(Motor* motor) {
    GPIO_setPins(GPIOB, motor->ena_pin); // Enable
}


void disableMotor(Motor* motor) {
    GPIO_clearPins(GPIOB, motor->ena_pin); // disable
}

void initMotorsPWMTimer() {
    t8cfg.mode = TIMER_MODE_PERIODIC_UP; // UP or DOWN
    t8cfg.clksrc = TIMER_CLOCK_BUSCLK;
    t8cfg.clkdivratio = TIMER_CLOCK_DIVIDE_1;
    t8cfg.clkprescale = 0;
    t8cfg.period = MOTOR_PERIOD; //  -1 here is to be 100% correct, can omit and will work just fine

    Timers_initTimer(TIMG8,&t8cfg); 
    t8c1cfg.ccrn = TIMER_CCR_CCR0 | TIMER_CCR_CCR1;
    t8c1cfg.action = TIMER_CCR_ACTION_ZERO_SET | TIMER_CCR_ACTION_UPCOMPARE_CLEAR; // lots of options here. If in DOWN mode, should be _DOWNCOMPARE_

    t8c1cfg.value = 0; // Start at 0% compare value
    t8c1cfg.invertOutput = false;

    Timers_initCompare(TIMG8,&t8c1cfg);
    Timers_startTimer(TIMG8);

    // Set both motor speed to desired
    Timers_setCCRValue(TIMG8, TIMER_CCR_CCR0, MOTOR_SPEED_CCR - 25);
    Timers_setCCRValue(TIMG8, TIMER_CCR_CCR1, MOTOR_SPEED_CCR + 25);
}


void setMotorDirection(Motor* motor, uint8_t direction) {
    if (direction) {
        GPIO_clearPins(GPIOB, motor->dir_pin);
    } else { // backward
        GPIO_setPins(GPIOB, motor->dir_pin);
    }
}

