#include "gpio.h"
#include "registers.h"
#include "timer.h"

void gpio_init(void) {
	// enable GPIOA clock
	*RCC_AHB1ENR |= 1U;

	// set PA0 to OUTPUT (Trig)
	*GPIOA_MODER &= ~3U;
	*GPIOA_MODER |= 1U;
	// set PA1 to INPUT (Echo)
	*GPIOA_MODER &= ~(3U << 2);
	// set PA2 to OUTPUT (Buzzer)
	*GPIOA_MODER &= ~(3U << 4);
	*GPIOA_MODER |= (1U << 4);
}

void beep(void) {
	*GPIOA_ODR |= (1U << 2);
	delay_mus(50000);
	*GPIOA_ODR &= ~(1U << 2);
	delay_mus(50000);
}
