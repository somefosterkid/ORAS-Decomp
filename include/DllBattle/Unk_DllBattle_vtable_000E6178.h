#ifndef DLLBATTLE_UNK_VTABLE_000E6178_H
#define DLLBATTLE_UNK_VTABLE_000E6178_H

#include "types.h"

// Unknown owned-object type; destruction dispatches through slot 1.
struct Unk_DllBattle_Owned6178 {
    virtual ~Unk_DllBattle_Owned6178();
};

// Unknown class (vtable 000E6178); only the destructor is known.
class Unk_DllBattle_vtable_000E6178 {
public:
    virtual ~Unk_DllBattle_vtable_000E6178();
    virtual void vf2(u32 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2);  // slot 2 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf3();  // slot 3 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf4();  // slot 4 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf5();  // slot 5 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7(u32 a1, u32 a2, u32 a3);  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    u8 m_4;  // +0x4, classgrow: game access sites
    u8 m_unk5[0x3];
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    u32 m_14;  // +0x14, classgrow: game access sites
    u8 m_unk18[0x4];
    u32 m_1c;  // +0x1c, classgrow: game access sites
    u32 m_20;  // +0x20, classgrow: game access sites
    u32 m_24;  // +0x24, classgrow: game access sites
    u32 m_28;  // +0x28, classgrow: game access sites
    u32 m_2c;  // +0x2c, classgrow: game access sites
    u8 m_30;  // +0x30, classgrow: game access sites
    u8 m_unk31[0x3];
    Unk_DllBattle_Owned6178 *m_owned34;
    Unk_DllBattle_Owned6178 *m_owned38;
    Unk_DllBattle_Owned6178 *m_owned3C;
    u8 unk_40[0x4];
    u32 m_44;  // typeinfer: +0x44, 1 fn
    u32 m_48;  // typeinfer: +0x48, 1 fn
    u32 m_4c;  // typeinfer: +0x4c, 1 fn
    u8 unk_50[0x8];
    u32 m_58;  // +0x58, classgrow: game access sites
    u8 unk_5C[0x24];
    u32 m_80;  // typeinfer: +0x80, 1 fn
    u8 unk_84[0x4];
    u8 m_88;  // typeinfer: +0x88, 1 fn
    u8 unk_89[0x3];
    u32 m_8c;  // typeinfer: +0x8c, 1 fn
    u32 m_90;  // typeinfer: +0x90, 1 fn
    u32 m_94;  // typeinfer: +0x94, 1 fn
    u32 m_98;  // +0x98, classgrow: game access sites
    u8 unk_9C[0x24];
    u32 m_c0;  // typeinfer: +0xc0, 1 fn
    u8 unk_C4[0x4];
    u8 m_c8;  // typeinfer: +0xc8, 1 fn
    u8 unk_C9[0x3];
    u32 m_cc;  // typeinfer: +0xcc, 1 fn
    u32 m_d0;  // typeinfer: +0xd0, 1 fn
};

#endif
