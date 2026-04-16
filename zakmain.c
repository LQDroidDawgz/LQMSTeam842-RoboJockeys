#include <kipr/wombat.h>

int rf=2;
int lf=3;
int rb=1;
int lb=0;
int cc=1115;
int am=1503;
int au=1622;
int al=1145;
int co=489;

int main()
{
    printf("Hello World!\n");

    enable_servos();
    
    set_servo_position(0,cc);    //set up (17-23)
    msleep(500);
    
    set_servo_position(3,au);
    msleep(500);
    
    /*wait_for_light(5);    //start when light is on
    shut_down_in(118);      //shut off code in 118 secs
    */
    while(analog(0)<2000 || analog(1)<2000)     //square up
    {
        if(analog(0)>=2000 && analog(1)<2000)     
        {    //turn left
            motor(lb,-75);
            motor(rb,75);
            motor(rf,75);
            motor(lf,-75);
        }
        else if(analog(0)<2000 && analog(1)>=2000)
        {     //turn right
            motor(lb,75);
            motor(rb,-75);
            motor(rf,-75);
            motor(lf,75);
        }

        else
        {   //move forward
            motor(lb,75);
            motor(rb,75);
            motor(rf,75);
            motor(lf,75);
        }
    }
    
    motor(lb,75);			//move out of black line
    motor(rb,75);
    motor(rf,75);
    motor(lf,75);
    msleep(2000);
    
     while(analog(0)<2000 || analog(1)<2000)     //same code as lines 28-52
    {
        if(analog(0)>=2000 && analog(1)<2000)     
        {    //turn left
            motor(lb,-75);
            motor(rb,75);
            motor(rf,75);
            motor(lf,-75);
        }
        else if(analog(0)<2000 && analog(1)>=2000)
        {     //turn right
            motor(lb,75);
            motor(rb,-75);
            motor(rf,-75);
            motor(lf,75);
        }

        else
        {   //move forward
            motor(lb,75);
            motor(rb,75);
            motor(rf,75);
            motor(lf,75);
        }
    }
   
    motor(lb,0);
    motor(rb,0);
    motor(rf,0);
    motor(lf,0);
    msleep(100);
    
    motor(lb,-75);
    motor(rb,75);
    motor(rf,-75);
    motor(lf,75);
    msleep(3000);
    
    motor(lb,0);
    motor(rb,0);
    motor(rf,0);
    motor(lf,0);
    msleep(100);
    
    motor(lb,75);
    motor(rb,-75);
    motor(rf,-75);
    motor(lf,75);
    msleep(1000);
    
    motor(lb,0);
    motor(rb,0);
    motor(rf,0);
    motor(lf,0);
    msleep(100);
    
    set_servo_position(0,co);
    msleep(500);
    
    motor(lb,75);
    motor(rb,75);
    motor(rf,75);
    motor(lf,75);
    msleep(500);
    
    motor(lb,0);
    motor(rb,0);
    motor(rf,0);
    motor(lf,0);
    msleep(100);
    
    set_servo_position(3,al);
    msleep(500);
    
    set_servo_position(0,cc);
    msleep(500);
    
    set_servo_position(3,au);
    msleep(500);
    
    return 0;
}
