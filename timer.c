#include "registers.h"
#include "timer.h"
#include <stdint.h>

void tim2_init(void) {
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

void tim5_init(void) {

	// enable TIM5 clock
	*RCC_APB1ENR |= (1U << 3);

	// set PSC
	*TIM5_PSC = 15;
	// set ARR to 20000
	*TIM5_ARR = 19999;

        *TIM5_CCMR1 &= ~3U;
        *TIM5_CCMR1 |= (1U << 3);
        *TIM5_CCMR1 &= ~(7U << 4);
        *TIM5_CCMR1 |= (6U << 4);

	*TIM5_CCER |= 1U;
	*TIM5_EGR |= 1U;
	*TIM5_CR1 |= (1U << 7);
	*TIM5_CR1 |= 1U;

}

void open_door(void) {
	// set CCR1 to 2000
        *TIM5_CCR1 = 2000;
}

void close_door(void) {
	// set CCR1 to 1000
	*TIM5_CCR1 = 1000;
}

// delay microsecond
void delay_mus(uint32_t mus) {
	uint32_t start = *TIM2_CNT;
	// timer ticks once every microsecond:
	while ((uint32_t)(*TIM2_CNT - start) < mus) {}
}
