#include "pid.h"

float PID_Calc(PID_TypeDef *pid,float set,float real)
{
    float err,dout;
    err = set - real;
    pid->integral += err;
    // 积分限幅
    if(pid->integral > pid->integral_max) pid->integral = pid->integral_max;
    if(pid->integral < -pid->integral_max) pid->integral = -pid->integral_max;

    dout = pid->kp * err 
         + pid->ki * pid->integral 
         + pid->kd * (err - pid->last_err);
    pid->last_err = err;
    // 输出限幅
    if(dout > pid->out_max) dout = pid->out_max;
    if(dout < pid->out_min) dout = pid->out_min;
    return dout;
}