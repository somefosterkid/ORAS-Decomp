// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00106C0C_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00106C0C_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_00107190.h"

struct Unk_DllField_4614_Sound;
struct Unk_DllField_4614_Work;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_00106C0C_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1);
};

// module DllField; vtable of 9 slots
// RTTI: (long name, see classgraph.json)
//   base field::SubWindowProc at +0x0
class Unk_DllField_vtable_00106C0C : public Unk_DllField_vtable_00107190 {
public:
    virtual ~Unk_DllField_vtable_00106C0C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u8 unk_18[0xc];
    u32 m_24;  // +0x24, 1 fn
    // g6t4614: from here the offsets are those DllField 000086C0 uses (the base is 0x20 bytes: m_24 is at +0x2c)
    u8 m_28;  // +0x30
    u8 unk_29[0x3];
    u32 m_2c;
    long long m_30;  // +0x38
    s32 m_38;  // +0x40
    u16 m_3c[14];  // +0x44
    Unk_DllField_4614_Sound *m_44;  // +0x60
    Unk_DllField_4614_Work *m_48;   // +0x64
    void * m_60;  // +0x60, 1 fn
    Unk_DllField_vtable_00106C0C_Poly *m_64;  // +0x64, 3 fn, slots called 0xc
    u32 m_68;  // +0x68, 2 fn
    u32 m_6c;  // +0x6c, 2 fn
};

// 32-bit layout: at least 0x70 bytes (highest member seen); allocation sites disagree or are absent
#endif
