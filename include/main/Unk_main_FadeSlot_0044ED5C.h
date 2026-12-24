// code.bin data_00630F5C: 0x18-byte slots ramped by 0x0044ED5C (a value set at once or over a time). Names guessed.
#ifndef INCLUDE_MAIN_UNK_MAIN_FADESLOT_0044ED5C_H
#define INCLUDE_MAIN_UNK_MAIN_FADESLOT_0044ED5C_H
#include "types.h"
struct Unk_main_FadeSlot_0044ED5C {
    s32 m_0;
    u8 m_4;
    s32 m_8;
    s32 m_c;
    f32 m_10;
    f32 m_14;
};
struct Unk_main_FadeSystem_0044ED5C {
    u32 unk_0;
    s32 m_4;
};
struct Unk_main_FadeGlobals_0044ED5C {
    u8 unk_0[0x10];
    Unk_main_FadeSystem_0044ED5C *m_10;
};
extern Unk_main_FadeSlot_0044ED5C data_00630F5C[];
extern Unk_main_FadeGlobals_0044ED5C data_005F4F88;
extern "C" s32 sub_main_00115904(s32 handle);
extern "C" void sub_main_0011BFA0(s32 system, s32 id, f32 x);
extern "C" f32 sub_main_004CF118(s32 system, s32 id);
#endif
