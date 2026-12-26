// The constant block at code.bin 0x005961F8 (or-rev2 name; as-rev2 0x00596180), read by base + offset. Names are guesses.
#ifndef MAIN_UNK_CONSTBLOCK_005961F8_H
#define MAIN_UNK_CONSTBLOCK_005961F8_H
#include "types.h"

// a kind and its value, as 0x0048DC30 takes one by address
struct Unk_KindValue_0048DC30 {
    u32 m_kind;
    f32 m_value;
};

struct Unk_ConstBlock_005961F8 {
    f32 m_0;                          // 5640.0
    f32 m_4;                          // 1e-6
    s32 m_8;                          // 360
    s32 m_c;                          // 180
    Unk_KindValue_0048DC30 m_10[7];   // start values; 0x0048C684 copies [3], [4] and [5]
};
extern "C" const Unk_ConstBlock_005961F8 data_005961F8;

#endif
