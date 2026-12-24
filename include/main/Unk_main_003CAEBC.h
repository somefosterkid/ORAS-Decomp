#ifndef INCLUDE_MAIN_UNK_MAIN_003CAEBC_H
#define INCLUDE_MAIN_UNK_MAIN_003CAEBC_H
#include "types.h"
#include "main/Vec2.h"
// Object behind the argument of 0x003CAEBC: work table at +0x13140, record source at +0x20400.
struct Unk_main_Data003CAEBC {
    u8 m_pad0[0x13140];
    u8 m_13140[0x20400 - 0x13140];
    u8 m_20400[4];
};
// The pair of parts 0x003CAEBC keeps on its stack.
struct Unk_main_Refs003CAEBC {
    u8 *m_0;
    u8 *m_4;
};
// 16-byte record of sub_004E8588 / sub_004E88C8 / sub_004E8308.
struct Unk_main_Entry004E8588 {
    s32 m_0;
    u32 m_4;
    nw::lyt::Vec2 m_8;
};
// Output of sub_004E8308 (0x3E0 bytes).
struct Unk_main_Out004E8308 {
    u8 m_pad0[0x328];
    u8 m_328;
    u8 m_329[5];
    u8 m_pad32E[0x3E0 - 0x32E];
};
struct Unk_main_WorkId00581F3E {
    u16 m_0;
    u16 m_2;
};
// Read-only tables: five work ids, then thirty halfword values.
struct Unk_main_Tables00581F3E {
    Unk_main_WorkId00581F3E m_0[5];
    u16 m_14[30];
};
#endif
