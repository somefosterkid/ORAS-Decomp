#ifndef INCLUDE_MAIN_UNK_MAIN_004D07BC_H
#define INCLUDE_MAIN_UNK_MAIN_004D07BC_H
#include "types.h"

// one 8-byte record of the table at +0x8 of Unk_main_004D07BC_Owner
struct Unk_main_004D07BC_Rec {
    u16 unk_0;
    u16 m_2;  // low byte tested by sub_main_004D07BC
    u16 m_4;
    u16 m_6;
};

struct Unk_main_004D07BC_Owner {
    u8 unk_0[0x8];
    Unk_main_004D07BC_Rec *m_8;
};

extern "C" void sub_main_004D07BC(Unk_main_004D07BC_Owner *arg0, u32 arg1, u16 *arg2, u16 *arg3);

#endif
