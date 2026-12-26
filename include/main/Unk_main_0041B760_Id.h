#ifndef INCLUDE_MAIN_UNK_MAIN_0041B760_ID_H
#define INCLUDE_MAIN_UNK_MAIN_0041B760_ID_H
#include "types.h"
// a packed id: number, group and a flag in the top bit (names are guesses)
union Unk_main_0041B760_Id {
    u32 m_value;
    struct {
        u32 m_no : 10;
        u32 m_group : 8;
        u32 m_rest : 13;
        u32 m_flag : 1;
    };
};
struct Unk_main_0041B760_Mode { u8 pad_0[0x10]; s32 m_10; u32 m_14; s32 m_18; };
#endif
