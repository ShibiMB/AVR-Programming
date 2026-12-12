/*
 * 01_GPIO__output_LED_blink.c
 *
 * Created: 12-12-2026 14:29:00
 * Author : DELL
 */ 

#define F_CPU 16000000UL
#include <avr/io.h>
#include<util/delay.h>
void gpio_init()
{
	DDRB|=(1<<DDB5);
}


int main(void)
{
    //function call to set GPIO pin
	gpio_init();
    while (1) 
    {
		PORTB|=(1<<PORTB5); //set B5 to ON
		_delay_ms(1000); //take delay of 1sec
		PORTB &=~(1<<PORTB5);
		_delay_ms(1000);
    }
}

