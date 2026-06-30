#ifndef __PID_H
#define __PID_H

typedef struct{
    float kp;
    float ki;
    float kd;
    float integral;
    float integral_max;
    float last_err;
    float out_max;
    float out_min;
}PID_TypeDef;

float PID_Calc(PID_TypeDef *pid,float set,float real);

#endif