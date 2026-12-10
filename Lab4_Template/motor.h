#ifndef MOTOR_H
#define MOTOR_H


#define MOTOR_PERIOD 1000-1
#define MOTOR_SPEED_CCR 160

#define LEFT_MOTOR_ENABLE GPIO_PIN15
#define RIGHT_MOTOR_ENABLE GPIO_PIN16

#define LEFT_MOTOR_DIR GPIO_PIN8
#define RIGHT_MOTOR_DIR GPIO_PIN0

#define MOTOR_DIR_FORWARD true
#define MOTOR_DIR_BACKWARD false



typedef struct {
    uint32_t ena_pin;
    uint32_t dir_pin; 
    uint32_t dir; // Forward true ,backward false
} Motor;

void initMotorGPIO(Motor* motor);
void enableMotor(Motor* motor);
void disableMotor(Motor* motor);
void setMotorDirection(Motor* motor, uint8_t direction);
void setMotorSpeed(Motor* motor, uint16_t speed_ccr);

#endif