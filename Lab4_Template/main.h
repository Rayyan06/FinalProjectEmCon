#ifndef MAIN_H
#define MAIN_H

// Pinouts
#define BMPA1 GPIO_PIN7
#define BMPB3 GPIO_PIN5
#define BMPB4 GPIO_PIN21
#define BMPB5 GPIO_PIN23
#define BMPB6 GPIO_PIN25

// The amount of time for one block length in 100ms resets
#define TIME_BETWEEN_RIGHT_CHECKS 4
#define TIME_TO_TURN 2 // time to make a turn

#define AVERAGE_DISTANCES 3

// Distance in cm to start turning
#define DISTANCE_THRESHOLD 10

// ========== INITIALIZATION FUNCTIONS ==========
void GPIOInit();
void timerInit();
void I2CInit();

// State variables
enum state {
    STRAIGHT,
    TURN_RIGHT,
    TURN_LEFT,
    STOP,
    REVERSE_LEFT
};

// State transition functions
void startDrivingStraight();
void stopDriving();
void turnLeft();
void turnRight();

void reverseLeft();


void readBumpers();

#endif
