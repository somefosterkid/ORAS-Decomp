// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSTRINPUTVTABLE_00009628_H
#define INCLUDE_UNK_DLLSTRINPUTVTABLE_00009628_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllStrInputVtable_00009628_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

// module DllStrInput; vtable of 9 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: app::strinput::Proc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllStrInputVtable_00009628 {
public:
    Unk_DllStrInputVtable_00009628();  // ctor DllStrInput:000064E4
    virtual ~Unk_DllStrInputVtable_00009628();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u8 unk_4[0x10];
    void * m_14;  // +0x14, 2 fn
    u8 unk_18[0x8];
    u32 m_20;  // +0x20, 2 fn
    Unk_DllStrInputVtable_00009628_Poly *m_24;  // +0x24, 5 fn, slots called 0x8
    void * m_28;  // +0x28, 2 fn
    u8 unk_2C[0x4];
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
};

// 32-bit layout: at least 0x38 bytes (highest member seen); allocation sites disagree or are absent
#endif
