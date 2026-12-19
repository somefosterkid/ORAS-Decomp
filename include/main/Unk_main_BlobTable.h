#ifndef MAIN_UNK_MAIN_BLOBTABLE_H
#define MAIN_UNK_MAIN_BLOBTABLE_H

#include "types.h"

// A table of blobs: m_data starts with a u16 offset table (entry i = start of blob i),
// each blob begins with three byte fields and then two payload runs.
struct Unk_main_BlobTable {
    u8 unk_0[0x4];
    u8 m_4;  // fieldinfer: +0x4, 1 fn (asm)
    u8 unk_5[0x13];
    u8 *m_data;
};

void sub_00126174(s32 a, s32 b, s32 c);   // return-only (inlined by the linker)

#endif
