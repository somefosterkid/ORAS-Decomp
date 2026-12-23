#ifndef DLLSEQUENCE_UNK_DLLSEQUENCE_VTABLE_00018CCC_H
#define DLLSEQUENCE_UNK_DLLSEQUENCE_VTABLE_00018CCC_H

#include "types.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"
#include "Unk_main_vtable_005DDB28.h"

// The class and its names are guesses: only the offsets are the game's.
struct Unk_DllSequence_Pair {
    u32 m_0;
    u32 m_4;
};

struct Unk_DllSequence_vtable_00018CCC : public Unk_iface_xy_system_sequence_ICommand {
    ~Unk_DllSequence_vtable_00018CCC();  // slots 0,1 (vtables.csv: D1 0xED5C, D0 0xED3C)
    virtual void vf2(u32 a1);  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    void f_DllSequence_0000EBFC();   // slot 8
    f32 m_2c;  // +0x2c, classgrow: game access sites
    u8 unk_30[0x4];
    Unk_DllSequence_Pair m_34;
    void *m_3c;  // fieldinfer: +0x3c, 3 fn (asm)
    Unk_main_vtable_005DDB28 m_40;  // +0x40..0x50: member object (H3dResTexture), the destructor destroys it
    u32 m_50;  // fieldinfer: +0x50, 1 fn (asm)
    u8 unk_54[0xc];
    u32 m_60;  // fieldinfer: +0x60, 1 fn (asm)
    u8 unk_64[0x4];
    u32 m_68;  // fieldinfer: +0x68, 2 fn (asm)
};

void sub_0039924C(void* a, Unk_DllSequence_Pair b, void* d);

#endif
