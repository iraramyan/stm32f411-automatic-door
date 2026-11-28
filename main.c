#include "registers.h"
#include "timer.h"
#include "gpio.h"
#include <stdint.h>
#define THRESHOLD_CM 12
#define NO_ECHO 0xFFFFFFFF

// measure distance in cm
uint32_t measure_distance(void) {
	// wait before measurement
	delay_mus(60000);
	// send Trig HIGH
	*GPIOA_ODR |= (1U << 5);
	// wait 10 microseconds
	delay_mus(10);
	// stop sending Trig
	*GPIOA_ODR &= ~(1U << 5);
	// wait until Echo is HIGH
	uint32_t t0 = *TIM2_CNT;
	while (!(*GPIOA_IDR & (1U << 1))) {
		if (*TIM2_CNT - t0 > 30000) return NO_ECHO;
	}
	// start measuring time
	uint32_t start = *TIM2_CNT;
	// wait for Echo to become LOW
	while (*GPIOA_IDR & (1U << 1)) {
		if (*TIM2_CNT - start > 30000) return NO_ECHO;
	}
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
	tim2_init();
	// initialize TIM5
	tim5_init();

	while (1) {
		// wait until close object detected
		while (measure_distance() >= THRESHOLD_CM) {}
		beep();
		beep();
		beep();
		beep();
		open_door();
		delay_mus(4000000);
		// wait until it's away again
		while (measure_distance() < THRESHOLD_CM) {}
		delay_mus(400000);
		close_door();
	}
}
