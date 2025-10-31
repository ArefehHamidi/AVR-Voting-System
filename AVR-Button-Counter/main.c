#include <io.h> 
#include <delay.h> 
 
unsigned int i, j, k, temp; 
unsigned int SW1, SW2, SW3; 
unsigned int A1, A2, A3; 
 
unsigned int ss[10] = {0xc0, 0xf9, 0xa4, 0xb0, 0x99, 0x92, 0x82, 0xf8, 0x80, 0x90}; 
 
void main(void) { 
    DDRA = 0x00; 
    DDRB = 0xff; 
    DDRD = 0xff; 
     
    while (1) { 
        for (i = 1; i <= 5; i++) { 
            PORTD = 0x01; 
            PORTB = ss[i]; 
            delay_ms(200); 
            temp = PINA.3; 
            SW1 = PINA.0; 
            SW2 = PINA.1; 
            SW3 = PINA.2; 
             
            if (!(temp ^ SW1)) { 
                A1++; 
            } 
            if (!(temp ^ SW2)) { 
                A2++; 
            } 
            if (!(temp ^ SW3)) { 
                A3++; 
            } 
        } 
         
        for (j = 0; j < 50; j++) { 
            for (k = 0; k < 10; k++) { 
                PORTD = 0x01; 
                PORTB = ss[1]; 
                delay_ms(2); 
                PORTD = 0x02; 
                PORTB = ss[A1]; 
                delay_ms(2); 
            } 
            delay_ms(50); 
            for (k = 0; k < 10; k++) { 
                PORTD = 0x01; 
                PORTB = ss[2]; 
                delay_ms(2); 
                PORTD = 0x02; 
                PORTB = ss[A2]; 
                delay_ms(2); 
            } 
            delay_ms(50); 
            for (k = 0; k < 10; k++) { 
                PORTD = 0x01; 
                PORTB = ss[3]; 
                delay_ms(2); 
                PORTD = 0x02; 
                PORTB = ss[A3]; 
                delay_ms(2); 
            } 
            delay_ms(50); 
        } 
    } 
}
