#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_00483CC8_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_00483CC8_H
#include "types.h"
#include "Vec3.h"
// Names are guesses. The first 0x26 bytes of a state are what gets copied into the second one.
struct Unk_sub_main_00483CC8_State {
    u32 m_0;
    Vec3 m_4;
    Vec3 m_10;
    f32 m_1C;
    u8 m_20[8];
};
struct Unk_sub_main_00483CC8_Arg0 {
    Unk_sub_main_00483CC8_State m_0;
    Unk_sub_main_00483CC8_State m_28;
};
#endif
