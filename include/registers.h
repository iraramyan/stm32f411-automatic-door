#ifndef REGISTERS_H
#define REGISTERS_H

#define RCC_AHB1ENR ((volatile unsigned int *)0x40023830)
#define RCC_APB1ENR ((volatile unsigned int *)0x40023840)
#define GPIOA_MODER ((volatile unsigned int *)0x40020000)
#define GPIOA_ODR ((volatile unsigned int *)0x40020014)
#define GPIOA_IDR ((volatile unsigned int *)0x40020010)
#define TIM2_CR1 ((volatile unsigned int *)0x40000000)
#define TIM2_ARR ((volatile unsigned int *)0x4000002C)
#define TIM2_PSC ((volatile unsigned int *)0x40000028)
#define TIM2_EGR ((volatile unsigned int *)0x40000014)
#define TIM2_CNT ((volatile unsigned int *)0x40000024)
#endif
