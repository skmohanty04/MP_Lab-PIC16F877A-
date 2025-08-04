/*
 * File:   main.c
 * Author: mohan
 *
 * Created on 10 July, 2025, 10:43 PM
 */


#include <xc.h>

#pragma config WDTE = OFF // turn off watchdog timer to avoid reset

void main(void) 
{
    TRISB = 0x00;
    
    while(1) //super loop for continious execution of program 
    {
        PORTB = 0x0F;
        
        for(unsigned long int i = 0; i < 5000; i++)
        {
            for(unsigned long int j = 0; j < 10; j++)
            {
                ;
            }
        }
        
        PORTB = 0xF0;
        
        for(unsigned long int i = 0; i < 5000; i++)
        {
            for(unsigned long int j = 0; j < 10; j++)
            {
                ;
            }
        }
    }
    
    return;
}
