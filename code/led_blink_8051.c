#include <reg51.h> 
void delay(); 
void main() { 
 P2=0x00; // Initialize Port 2 as output and set all pins to low (turn off all LEDs) 
    while (1) { 
        P2 = 0xff; // Set all pins of Port 2 high (turn on all LEDs) 
        delay();   // Call delay function 
        P2 = 0x00; // Set all pins of Port 2 low (turn off all LEDs) 
        delay();   // Call delay function 
    } 
} 
 
void delay() { 
    unsigned int v1; 
    for (v1 = 0; v1 < 40000; v1++); // Loop to introduce a delay (busy waiting) 
}