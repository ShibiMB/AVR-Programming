/*
 * GccApplication1.c
 *
 * Created: 12-12-2026 15:23:59
 * Author : DELL
 */ 

# define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>

//set the GPIO pin direction
void gpio_init()
{
	DDRB|=(1<<PORTB3|1<<PORTB5|1<<PORTB4);
	//DDRB|=(7<<DDB3); // B3 to B5 set as output (DDRB|=(1<<PORTB3|1<<PORTB5)|1<<PORTB4)
}

int main(void)
{
    //call the gpio_function
	gpio_init();
    while (1) 
    {
		PORTB|=(1<<PORTB5); //B5 set as ON green light
		PORTB&=~(3<<PORTB3); //B3&B4 set as OFF RED & Yellow light
		_delay_ms(5000); //call delay for 5sec
		PORTB|=(1<<PORTB4);//B4 set as ON Yellow light
		PORTB&=~(1<<PORTB3|1<<PORTB5); //B3&B5 set as OFF RED & Green light
		_delay_ms(2000); //call delay for 2sec
		PORTB|=(1<<PORTB3);//B3 set as ON RED light
		PORTB&=~(3<<PORTB4); //B4&B5 set as OFF Yellow & Green light
		_delay_ms(5000); //call delay for 5sec
    }
}