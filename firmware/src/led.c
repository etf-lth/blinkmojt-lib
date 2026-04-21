#include "led.h"
#include "bb_spi.h"


#define NUM_LEDS 10


void setLeds(struct LED_s *leds, uint8_t n);
static void spi_set_preamble(uint8_t val);


void ledInit(void)
{
    void bb_spi_init();
}

void setLed(uint8_t num, struct LED_s color)
{
    if (num > NUM_LEDS) return;

    spi_set_preamble(0x00);
    bb_spi_byte(0xE0 | 0xff);
    bb_spi_byte(color.b);
    bb_spi_byte(color.g);
    bb_spi_byte(color.r);
    spi_set_preamble(0xff);
}


void setLeds(struct LED_s *leds, uint8_t n)
{
    if (n > NUM_LEDS) return;
    spi_set_preamble(0x00);

    for (int i = 0; i < n; i++)
    {
        bb_spi_byte(0xE0 | 0xff);
        bb_spi_byte(leds->b);
        bb_spi_byte(leds->g);
        bb_spi_byte(leds->r);
    }

    spi_set_preamble(0xff);
}


static void spi_set_preamble(uint8_t val)
{
    bb_spi_byte(val);
    bb_spi_byte(val);
    bb_spi_byte(val);
    bb_spi_byte(val);
}
