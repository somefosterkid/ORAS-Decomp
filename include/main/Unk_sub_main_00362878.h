#ifndef MAIN_UNK_SUB_MAIN_00362878_H
#define MAIN_UNK_SUB_MAIN_00362878_H
#include "types.h"
// Names are guesses; only the offsets are the game's.
struct Unk_sub_main_00362878_Slot {
    s32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};
struct Unk_sub_main_00362878_Self {
    u8 m_unk00[0xc];
    u32 *m_c;
    Unk_sub_main_00362878_Slot *m_10;
    u8 m_unk14[0x10];
    u32 m_24;
};
struct Unk_sub_main_00362878_Ctx {
    u32 m_0;
    void *m_4;
};
// an 8 byte element list at +0x1c (0x003621C4)
struct Unk_sub_main_003621C4_Item {
    u32 m_0;
    u32 m_4;
};
struct Unk_sub_main_003621C4_Self {
    u8 m_unk00[0x1c];
    Unk_sub_main_003621C4_Item *m_1c;
    u32 m_20;
};
#endif
