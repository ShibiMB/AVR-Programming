/*
 * 02_GPIO_LED2_blink.c
 *
 * Created: 12-12-2026 14:47:53
 * Author : DELL
 */ 
#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>

//configure PORTB pin 4 & 5 as output
void gpio_init()
{
	DDRB|=(3<<DDB4); //DDRB|=(1<<DDB4|1<<DDB5)
}

int main(void)
{
    //call the function to set GPIO direction
    gpio_init();
	
	while (1) 
    {
		PORTB|=(1<<PORTB5); // ON the LED 1 in B5
		PORTB&=~(1<<PORTB4); // OFF the LED 2 in B4
		_delay_ms(1000); // take delay of 1sec
		PORTB|=(1<<PORTB4); // ON the LED 1 in B4
		PORTB&=~(1<<PORTB5); // OFF the LED 2 in B5
		_delay_ms(1000);
    }
}

