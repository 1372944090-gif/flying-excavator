#include "radio.h"

void Radio_Init(void)
{
}

void Radio_Parse(uint8_t *buf, float *roll_tgt, float *pitch_tgt)
{
    *roll_tgt = (float)buf[0] / 255.0f * 30.0f - 15.0f;
    *pitch_tgt = (float)buf[1] / 255.0f * 30.0f - 15.0f;
}
