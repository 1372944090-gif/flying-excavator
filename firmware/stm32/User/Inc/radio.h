#ifndef RADIO_H
#define RADIO_H

void Radio_Init(void);
void Radio_Parse(uint8_t *buf, float *roll_tgt, float *pitch_tgt);

#endif
