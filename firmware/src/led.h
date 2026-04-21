#pragma once

#include <stdint.h>

struct __attribute__((packed)) LED
{
    uint8_t r; // value from [0, 255]
    uint8_t g;
    uint8_t b;
};


// NOTE: must be called before anything other LED function
void ledInit(void);

/**
 * param num: LED index, [0, 9]
 * param color: LED single struct value
 */
void ledSetColor(uint8_t num, struct LED color);

/**
 * param leds: array of LED structs
 * param n: size of array in number of elements
 */
void letSetColors(struct LED *leds, uint8_t n);
