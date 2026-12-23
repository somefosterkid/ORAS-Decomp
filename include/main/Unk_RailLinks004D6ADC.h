#ifndef MAIN_UNK_RAILLINKS004D6ADC_H
#define MAIN_UNK_RAILLINKS004D6ADC_H
#include "types.h"
// The record sub_main_004D6ADC reads its eight linked ids from; names are ours.
struct Unk_RailLinks004D6ADC {
    u32 m_0;
    u32 m_4;
    u32 m_8[8];     // +0x8: one id per direction
};
// An entry of the rail system, as sub_main_004D6E84 returns it (only passed on here).
struct Unk_RailEntry004D6ADC;
// Passed by value to sub_main_004D65EC: the pointer goes in r3, the float in the first stack word.
struct Unk_RailProbe004D6ADC {
    u8 *m_0;
    f32 m_4;
};
// A single float passed by value on its own.
struct Unk_RailScalar004D6ADC {
    f32 m_0;
};
#endif
