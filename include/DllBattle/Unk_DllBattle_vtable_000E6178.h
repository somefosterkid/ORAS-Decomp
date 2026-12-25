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
    Unk_DllBattle_vtable_000E6178() : m_28(0), m_30(1), m_owned34(0), m_owned38(0), m_owned3C(0) {}  // inlined into DllBattle:00033140
    virtual ~Unk_DllBattle_vtable_000E6178();
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (typeinfer: vtable of 9 slots in the binary)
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
};

#endif
