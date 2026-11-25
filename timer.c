#include "registers.h"
#include "timer.h"
#include <stdint.h>

void timer_init(void) {
	// enable TIM2 clock
	*RCC_APB1ENR |= 1U;

	// set PSC to 16
	*TIM2_PSC = 15;
	// make the timer free-running
	*TIM2_ARR = 0xFFFFFFFF;
	// generate an event
	*TIM2_EGR |= 1U;
	// start the timer
	*TIM2_CR1 |= 1U;
}

// delay microsecond
void delay_mus(uint32_t mus) {
	uint32_t start = *TIM2_CNT;
	// timer ticks once every microsecond:
	while ((uint32_t)(*TIM2_CNT - start) < mus) {}
}
