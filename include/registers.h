#ifndef REGISTERS_H
#define REGISTERS_H

#define RCC_AHB1ENR ((volatile unsigned int *)0x40023830)
#define RCC_APB1ENR ((volatile unsigned int *)0x40023840)
#define GPIOA_MODER ((volatile unsigned int *)0x40020000)
#define GPIOA_ODR ((volatile unsigned int *)0x40020014)
#define GPIOA_PUPDR ((volatile unsigned int *)0x4002000C)
#define GPIOA_IDR ((volatile unsigned int *)0x40020010)
#define GPIOA_AFRL ((volatile unsigned int *)0x40020020)
#define TIM2_CR1 ((volatile unsigned int *)0x40000000)
#define TIM2_ARR ((volatile unsigned int *)0x4000002C)
#define TIM2_PSC ((volatile unsigned int *)0x40000028)
#define TIM2_EGR ((volatile unsigned int *)0x40000014)
#define TIM2_CNT ((volatile unsigned int *)0x40000024)
#define TIM5_CR1 ((volatile unsigned int *)0x40000C00)
#define TIM5_ARR ((volatile unsigned int *)0x40000C2C)
#define TIM5_PSC ((volatile unsigned int *)0x40000C28)
#define TIM5_EGR ((volatile unsigned int *)0x40000C14)
#define TIM5_CNT ((volatile unsigned int *)0x40000C24)
#define TIM5_CCMR1 ((volatile unsigned int *)0x40000C18)
#define TIM5_CCER ((volatile unsigned int *)0x40000C20)
#define TIM5_CCR1 ((volatile unsigned int *)0x40000C34)
#endif
