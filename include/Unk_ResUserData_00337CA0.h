#ifndef UNK_RESUSERDATA_00337CA0_H
#define UNK_RESUSERDATA_00337CA0_H
#include "types.h"

// An entry of a resource dictionary; kind 7 has a table of objects (code.bin 0x00337CA0); names are guesses.
struct Unk_ResUserItem_00337CA0 {
    u8 unk_00[0x1c];
    u32 m_1C;                    // +0x1c
};

struct Unk_ResUserData_00337CA0 {
    u8 unk_00[8];
    u32 m_Kind;                  // +0x08
    u8 unk_0c[4];
    s32 m_ItemsCount;            // +0x10
    s32 m_ItemsOffset;           // +0x14: table of self-relative item pointers
};

#endif
