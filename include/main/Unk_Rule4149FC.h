#ifndef UNK_RULE4149FC_H
#define UNK_RULE4149FC_H
#include "types.h"
// 8-byte time value held in locals (8-aligned)
struct Unk_Time4149FC {
    s64 m_0;
};
// the same 8 bytes as stored inside objects (4-aligned)
struct Unk_Pair4149FC {
    u32 m_0;
    u32 m_4;
};
// 0x40-byte record copied from the source object
struct Unk_Data4149FC {
    u32 m_0;
    u32 m_4;
    s64 m_8;
    s32 m_10;
    u16 m_14;
    u16 m_16;
    u32 m_18[10];
};
// 0x50-byte rule object
struct Unk_Rule4149FC {
    u8 m_0[0x14];
    Unk_Pair4149FC m_14;
    Unk_Pair4149FC m_1C;
    s32 m_24;
    u8 m_28[0x28];
};
struct Unk_Entry4149FC {
    u16 m_0[9];
};
struct Unk_Obj4149FC {
    Unk_Rule4149FC m_0;
    Unk_Entry4149FC m_50[4];
};
#endif
