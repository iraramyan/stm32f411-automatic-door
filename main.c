#include "registers.h"
#include "timer.h"
#include "gpio.h"
#include <stdint.h>

// measure distance in cm
uint32_t measure_distance(void) {
	// send Trig HIGH
	*GPIOA_ODR |= 1U;
	// wait 10 microseconds
	delay_mus(10);
	// stop sending Trig
	*GPIOA_ODR &= ~1U;
	// wait until Echo is HIGH
	while (!(*GPIOA_IDR & (1U << 1))) {}
	// start measuring time
	uint32_t start = *TIM2_CNT;
	// wait for Echo to become LOW
	while (*GPIOA_IDR & (1U << 1)) {}
	// read the time it took (microseconds)
	uint32_t t = *TIM2_CNT - start;
	// calculate the distance with the speed of sound
	uint32_t d = 343 * t / 20000;
	return d;
}

int main(void) {
	// initialize GPIOA
	gpio_init();
	// initialize TIM2
	timer_init();

	while (1) {
		// measure distance all the time
		uint32_t d = measure_distance();
		// wait until close object detected
		while (d >= 14) {}
		beep();
		beep();
		beep();
	}
}
