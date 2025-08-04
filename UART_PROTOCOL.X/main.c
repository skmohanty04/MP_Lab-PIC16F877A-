#include<xc.h>
#include"uart.h"

#pragma config FOSC = HS        // High-Speed Oscillator
#pragma config WDTE = OFF       // Watchdog Timer Disabled
#pragma config PWRTE = ON       // Power-up Timer Enable
#pragma config BOREN = OFF      // Brown-out Reset Disabled
#pragma config LVP = OFF        // Low-Voltage Programming Disabled
#pragma config CPD = OFF        // Data EEPROM Memory Code Protection off
#pragma config WRT = OFF        // Flash Program Memory Write Enable off
#pragma config CP = OFF         // Code Protection off


void main(void)
{
    char ch[] = {'S', 'O', 'U', 'R', 'A', 'V', ' ' , 'M', 'O', 'A', 'H', 'N', 'T', 'Y', '\0'};
    config();
    
    {
        for(int i = 0; ch[i] != '\0'; i++)
        {   
            put_char(ch[i]);
        }
    }
    
   
}