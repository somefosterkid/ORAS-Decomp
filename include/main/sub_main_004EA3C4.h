// callee prototype (g6t195): parameter count from paramcount.json, types from the call sites
#ifndef INCLUDE_SUB_MAIN_004EA3C4_H
#define INCLUDE_SUB_MAIN_004EA3C4_H

#include "types.h"

// the 4-u8 records sub_main_004EA3C4 returns, with their number in *count
struct Unk_IdEntry {
    u16 m_id;
    u16 m_2;
};
// the object that holds the five entry lists
struct Unk_IdLists {
    u8 unk_0[0xb94];
    Unk_IdEntry *m_b94;
    Unk_IdEntry *m_b98;
    Unk_IdEntry *m_b9c;
    Unk_IdEntry *m_ba0;
    Unk_IdEntry *m_ba4;
};

extern "C" Unk_IdEntry *sub_main_004EA3C4(Unk_IdLists *a0, s32 a1, u32 *count);

#endif
