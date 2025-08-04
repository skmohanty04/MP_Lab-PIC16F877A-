// PIC16F877A Configuration Bit Settings

// 'C' source line config statements

// CONFIG
#pragma config FOSC = XT        // Oscillator Selection bits (HS oscillator)
#pragma config WDTE = OFF       // Watchdog Timer Enable bit (WDT disabled)
#pragma config PWRTE = OFF      // Power-up Timer Enable bit (PWRT disabled)
#pragma config BOREN = ON       // Brown-out Reset Enable bit (BOR enabled)
#pragma config LVP = ON         // Low-Voltage (Single-Supply) In-Circuit Serial Programming Enable bit (RB3/PGM pin has PGM function; low-voltage programming enabled)
#pragma config CPD = OFF        // Data EEPROM Memory Code Protection bit (Data EEPROM code protection off)
#pragma config WRT = OFF        // Flash Program Memory Write Enable bits (Write protection off; all program memory may be written to by EECON control)
#pragma config CP = OFF         // Flash Program Memory Code Protection bit (Code protection off)

// #pragma config statements should precede project file includes.
// Use project enums instead of #define for ON and OFF.

#include <xc.h>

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
