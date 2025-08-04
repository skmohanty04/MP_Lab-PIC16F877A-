/*
 * File:   main.c
 * Author: mohan
 *
 * Created on 10 July, 2025, 10:25 PM
 */


#include <xc.h>

void main(void) 
{
    TRISB = 0x00;
    
    while(1) //super loop for continious execution of program 
    {
        PORTB = 0xFF;
    }
    
    return;
}
