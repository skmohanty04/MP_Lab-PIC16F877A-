/*
 * File:   newmain.c
 * Author: mohan
 *
 * Created on 10 July, 2025, 11:30 PM
 */


#include <xc.h>

#pragma config WDTE = OFF


void delay_1()
    {
        for(unsigned long int i = 0; i < 5000; i++)
        {
            for(unsigned long int j = 0; j < 10; j++)
            {
                ;
            }
        }
    }


void main(void) 
{
    TRISB = 0x00;
    
    
    
    while(1) //super loop for continuous execution of program 
    {
        
        unsigned char val1 = 0x00;
        for(int i = 0; i < 8; i++)
        {
            unsigned char val2 = 0x01;
            for(int j = i; j > 0; j--)
            {
                val2 =  val2 * 0x02;
            }
            val1 = val1 + val2;
            
            PORTB = val1;
            
            delay_1();

        }
        
        unsigned char val3 = 0x00;
        for(int i = 0; i < 8; i++)
        {
            unsigned char val2 = 0x01;
            for(int j = i; j > 0; j--)
            {
                val2 =  val2 * 0x02;
                
            }
            val3 =  val2;
            
            val1 = val1 - val3;
            
            PORTB = val1;
            
            delay_1();

        }
        
        for(int i = 7; i >= 0; i--)
        {
            unsigned char val2 = 0x01;
            for(int j = i; j > 0; j--)
            {
                val2 =  val2 * 0x02;
            }
            val1 = val1 + val2;
            
            PORTB = val1;
            
            delay_1();

        }
        
        val3 = 0x00;
        
        for(int i = 7; i >= 0; i--)
        {
            unsigned char val2 = 0x01;
            for(int j = i; j > 0; j--)
            {
                val2 =  val2 * 0x02;
                
            }
            val3 =  val2;
            
            val1 = val1 - val3;
            
            PORTB = val1;
            
            delay_1();

        }
    }  
        
    
    return;
}