// The classes of sub_main_00371690 (code.bin). Names are ours.
#ifndef UNK_00371690_H
#define UNK_00371690_H
#include "types.h"

struct Unk_00371690_Params {
    s32 x;
    s32 y;
    s32 z;
};

struct Unk_00371690_Entry {      // 0x1c bytes
    s32 m_00;
    s32 m_04;
    s32 m_08;
    Unk_00371690_Params m_0C;
    s32 m_18;
};

struct Unk_00371690_List {
    Unk_00371690_Entry *m_00;
    u32 m_04;
};

struct Unk_00371690_Sub {
    u8 m_Pad00[0xc];
    Unk_00371690_List *m_0C;
    u8 m_Pad10[0x80];
    u32 m_90;
};

struct Unk_00371690 {
    u8 m_Pad00[0x178];
    Unk_00371690_Sub *m_178;
};

#endif
