#ifndef INCLUDE_MAIN_UNK_SUB_001F0228_ARG0_H
#define INCLUDE_MAIN_UNK_SUB_001F0228_ARG0_H

#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"

struct Unk_sub_001F0228_Arg0 {
    s64 m_0;
    s32 m_8;
    s32 m_c;
    s8 m_10;
    u8 pad_11;
    u16 m_12;
    u8 m_14;
    u8 m_15;   // written as two nibble expressions (low 0xF, then high 0xF0)
    u8 m_16;
    u8 m_17;
    u16 m_18;
    u16 m_1a;
    u16 m_1c;
    u16 m_1e;
    s32 m_20;
    u16 m_24;
    u16 m_26;
    Unk_main_vtable_005DE3BC *m_28;   // str of the first sub_003A5F00 call
    Unk_main_vtable_005DE3BC *m_2c;   // str of the second sub_003A5F00 call
};

#endif
