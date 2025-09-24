#include <AVR/io.h>

int main (void)
{
	    DDRA |= (1 << PA0) | (1 << PA1) | (1 << PA3); //  вЫходы (ЛАМПЫ)
	    DDRC &= ~((1 << PB0) | (1 << PB5) | (1 << PB7)); // входы (КНОПКИ)
	while (1)
	{
		// Если нажата кнопка PC0
		if (!(PINC & (1 << PC0)))
		{
			 PORTA |= (1 << PA0);
		}
		// если нажата кнопка PC5
		else if (!(PINC & (1 << PC5)))
		{
			PORTA |= (1 << PA1) | (1 << PA3);
		}
		// если нажата кнопка PC0 И PC7
		else if (!(PINC & (1 << PC0)) && !(PINC & (1 << PC7)))
		{
			PORTA |= (1 << PA1) | (1 << PA3);
		}
		// если нажата кнопка PC5 И PC7
		else if (!(PINC & (1 << PC5)) && !(PINC & (1 << PC7)))
		{
			PORTA |= (1 << PA0);
		}
		else
	}
}
