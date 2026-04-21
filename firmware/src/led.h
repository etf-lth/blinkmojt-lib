#pragma once

#include <stdint.h>

struct __attribute__((packed)) LED_s
{
    uint8_t r;
    uint8_t g;
    uint8_t b;
};


void ledInit(void);
