#ifndef INCLUDE_UNK_MAIN_STRUCT_00317F38_H
#define INCLUDE_UNK_MAIN_STRUCT_00317F38_H
#include "types.h"
// Names are ours; offsets from the accesses of sub_main_00317F38.
struct Unk_main_00317F38_Entry {
    u8 unk_00[0x58];
};
// a data block; m_274 holds self-relative offsets (0 = none)
struct Unk_main_00317F38_Data {
    u8 unk_000[0x24];
    u8 m_24[0x108];
    u8 m_12c[0x40];
    Unk_main_00317F38_Entry m_16c[3];
    s32 m_274[3];
};
struct Unk_main_00317F38_State {
    u8 unk_00[0x10];
    u32 m_10;                        // +0x10: which part of the data is asked for
    u8 unk_14[0x4];
    Unk_main_00317F38_Data *m_18;    // +0x18
    u8 unk_1C[0x4];
    s32 m_20;                        // +0x20: entry index
};
struct Unk_main_00317F38_Handle {
    Unk_main_00317F38_State *m_0;
};
#endif
