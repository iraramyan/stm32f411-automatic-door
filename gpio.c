#include "gpio.h"
#include "registers.h"
#include "timer.h"

void gpio_init(void) {
	// enable GPIOA clock
	*RCC_AHB1ENR |= 1U;

	// set PA0 to AF (servo)
	*GPIOA_MODER &= ~3U;
	*GPIOA_MODER |= 2U;
	// set PA1 to INPUT (Echo)
	*GPIOA_MODER &= ~(3U << 2);
	// set pull down resistor for PA1
	*GPIOA_PUPDR &= ~(3U << 2);
	*GPIOA_PUPDR |= (2U << 2);
	// set PA2 to OUTPUT (Buzzer)
	*GPIOA_MODER &= ~(3U << 4);
	*GPIOA_MODER |= (1U << 4);
	// set PA5 to OUTPUT (Trig)
	*GPIOA_MODER &= ~(3U << 10);
	*GPIOA_MODER |= (1U << 10);
	// select TIM5 as AF02
	*GPIOA_AFRL &= ~15U;
	*GPIOA_AFRL |= 2U;
}

void beep(void) {
	*GPIOA_ODR |= (1U << 2);
	delay_mus(50000);
	*GPIOA_ODR &= ~(1U << 2);
	delay_mus(50000);
}
