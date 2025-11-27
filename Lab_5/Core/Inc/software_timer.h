#ifndef INC_SOFTWARE_TIMER_H_
#define INC_SOFTWARE_TIMER_H_
#include "main.h"

void led_timer();
void set_timer(int index, int counter);
void timer_run();
int is_timer_expired(int index);

#endif /* INC_SOFTWARE_TIMER_H_ */
