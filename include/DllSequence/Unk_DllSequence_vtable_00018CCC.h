#ifndef DLLSEQUENCE_UNK_DLLSEQUENCE_VTABLE_00018CCC_H
#define DLLSEQUENCE_UNK_DLLSEQUENCE_VTABLE_00018CCC_H

#include "types.h"

// The class and its names are guesses: only the offsets are the game's.
struct Unk_DllSequence_Entry {
    u8 unk_0[8];
    u32 m_8;
    u8 unk_C[0x0C];
};

struct Unk_DllSequence_Table {
    Unk_DllSequence_Entry m_entries[1];
};

struct Unk_DllSequence_Pair {
    u32 m_0;
    u32 m_4;
};

struct Unk_DllSequence_vtable_00018CCC {
    void f_DllSequence_0000EBFC();   // slot 8
    u8 unk_0[0x10];
    Unk_DllSequence_Table* m_table10;
    u8 unk_14[4];
    u32 m_index18;
    u8 unk_1C[0x10];
    f32 m_2c;  // +0x2c, classgrow: game access sites
    u8 unk_30[0x4];
    Unk_DllSequence_Pair m_34;
    u8 unk_3C[4];
    u8 m_40[4];
    u8 unk_44[0x28];  // typeinfer: highest offset the code touches
};

void sub_0039924C(u32 a, Unk_DllSequence_Pair b, void* d);

#endif
