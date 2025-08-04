
#include<xc.h>
#include"uart.h"

void config(void)
{
    GIE = 1;  // It is the global interrupt enable bit under INTCON register.
    PEIE = 1; //Peripheral intterupt enable bit under INTCON register

    SYNC = 0;
    BRGH = 1;
    TX9 = 0; // For 8-bit transmission
    TXEN = 1;
    SPEN = 1; // To configure the RC7 and RC6 pin as RX and TX pin respectively
    
    //TXIE = 1; // Transmit interrupt enable
    
    SPBRG = (FOSC / (16UL * 9600)) - 1;
}
/*void config(void)
{
    GIE = 1;                 // Global interrupt enable
    PEIE = 1;                // Peripheral interrupt enable

    TXSTAbits.SYNC = 0;      // Asynchronous mode
    TXSTAbits.BRGH = 1;      // High baud rate
    TXSTAbits.TX9 = 0;       // 8-bit transmit
    TXSTAbits.TXEN = 1;      // Enable transmission

    RCSTAbits.SPEN = 1;      // Enable serial port (TX/ RX pins)

    PIE1bits.TXIE = 0;       // Optional: disable TX interrupt for polling method

    SPBRG = (FOSC / (16UL * 9600)) - 1; // Set baud rate
}
*/





void put_char(char ch)
{
    while (!TXIF);   // Wait until TXREG is empty
    TXREG = ch;      // Now it's safe to write
}
