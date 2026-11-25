#ifndef TIMER_H
#define TIMER_H
#include <stdint.h>

void tim2_init(void);
void tim5_init(void);
void open_door(void);
void close_door(void);
void delay_mus(uint32_t mus);

#endif
