#include "button.h"
#include "scheduler.h"
#include "timer.h"

#include <avr/interrupt.h>
#include <avr/io.h>
#include <stdbool.h>
#include <util/delay.h>



void btnInit()
{
    DDRB &= ~(1 << BTN1);
    DDRA &= ~(1 << BTN2);
    DDRB &= ~(1 << BTN_PWR);
}


bool btnIsPressed(enum button btn)
{
    // TODO(noxet): implement
}
