#ifndef INCLUDE_UNK_DLLSANGOZUKAN_ENTRYOWNER_H
#define INCLUDE_UNK_DLLSANGOZUKAN_ENTRYOWNER_H

#include "types.h"

// one 0x20-byte entry of the owner's array at +0x1c
struct Unk_DllSangoZukan_Entry32 {
    u8 unk_0[0x10];
    u8 m_10;
    u8 unk_11[0xF];
};

// the object whose entry array (+0x1c) is scanned by DllSangoZukan:0x0002A7C0
struct Unk_DllSangoZukan_EntryOwner {
    u8 unk_0[0x10];
    s32 m_10;
    u8 unk_14[0x8];
    Unk_DllSangoZukan_Entry32 *m_1c;
};

#endif
