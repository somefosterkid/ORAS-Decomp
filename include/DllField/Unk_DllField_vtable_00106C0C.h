// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00106C0C_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00106C0C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_00106C0C_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1);
};

// module DllField; vtable of 9 slots
// RTTI: app::battle_house::SubWindowBattleHouseSelectProc; base field::SubWindowProc at +0x0
class Unk_DllField_vtable_00106C0C {
public:
    virtual ~Unk_DllField_vtable_00106C0C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u32 m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 1 fn
    u8 unk_C[0x8];
    void * m_14;  // +0x14, 2 fn
    u8 unk_18[0xc];
    u32 m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 1 fn
    u8 unk_2C[0x4];
    u8 m_30;  // +0x30, 1 fn
    u8 unk_31[0x7];
    u32 m_38;  // +0x38, 1 fn
    u32 m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, 1 fn
    u8 unk_44[0x1c];
    void * m_60;  // +0x60, 1 fn
    Unk_DllField_vtable_00106C0C_Poly *m_64;  // +0x64, 3 fn, slots called 0xc
    u32 m_68;  // +0x68, 2 fn
    u32 m_6c;  // +0x6c, 2 fn
};

// 32-bit layout: at least 0x70 bytes (highest member seen); allocation sites disagree or are absent
#endif
