#ifndef MAIN_UNK_SUB_MAIN_00323F80_H
#define MAIN_UNK_SUB_MAIN_00323F80_H
#include "types.h"
// Names are guesses; only the offsets are the game's.
union Unk_sub_main_00323F80_Word {
    f32 f;
    u32 u;
};
struct Unk_sub_main_00323F80_Entry {
    u32 m_0;
    u32 m_4;
    u8 unk_8[0xc];
    Unk_sub_main_00323F80_Word m_14;
    f32 m_18;
    f32 m_1c;
};
struct Unk_sub_main_00323F80_Src {
    u8 unk_0[0x30];
    u32 m_30;
    Unk_sub_main_00323F80_Entry *m_34;
};
// eight command words per entry
struct Unk_sub_main_00323F80_Cache {
    f32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    f32 m_10;
    u32 m_14;
    Unk_sub_main_00323F80_Word m_18;
    u32 m_1c;
};
#endif
