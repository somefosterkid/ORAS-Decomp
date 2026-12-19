#ifndef DLLSEQUENCE_UNK_DLLSEQUENCE_VTABLE_00018CCC_H
#define DLLSEQUENCE_UNK_DLLSEQUENCE_VTABLE_00018CCC_H

#include "types.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"
#include "Unk_main_vtable_005DDB28.h"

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

struct Unk_DllSequence_vtable_00018CCC : public Unk_iface_xy_system_sequence_ICommand {
    ~Unk_DllSequence_vtable_00018CCC();  // slots 0,1 (vtables.csv: D1 0xED5C, D0 0xED3C)
    void f_DllSequence_0000EBFC();   // slot 8
    u8 unk_4[0xc];
    Unk_DllSequence_Table* m_table10;
    u8 unk_14[4];
    u32 m_index18;
    u8 unk_1C[0x10];
    f32 m_2c;  // +0x2c, classgrow: game access sites
    u8 unk_30[0x4];
    Unk_DllSequence_Pair m_34;
    u8 unk_3C[4];
    Unk_main_vtable_005DDB28 m_40;  // +0x40..0x50: member object (H3dResTexture), the destructor destroys it
    u8 unk_50[0x1c];  // typeinfer: highest offset the code touches
};

void sub_0039924C(u32 a, Unk_DllSequence_Pair b, void* d);

#endif
