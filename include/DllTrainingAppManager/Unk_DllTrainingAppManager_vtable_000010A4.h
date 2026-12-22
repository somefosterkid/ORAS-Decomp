// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTRAININGAPPMANAGER_VTABLE_000010A4_H
#define INCLUDE_UNK_DLLTRAININGAPPMANAGER_VTABLE_000010A4_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTrainingAppManager_vtable_000010A4_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1);
};

// module DllTrainingAppManager; vtable of 5 slots
// RTTI: ...::SparringNet
//   base xynet::XyNetInterface at +0x0
class Unk_DllTrainingAppManager_vtable_000010A4 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    u8 unk_4[0x8];
    Unk_DllTrainingAppManager_vtable_000010A4_Poly *m_c;  // +0xc, 2 fn, slots called 0x8
    Unk_DllTrainingAppManager_vtable_000010A4_Poly *m_10;  // +0x10, 2 fn, slots called 0x4
    u8 unk_14[0x14];
    u32 m_28;  // +0x28, 2 fn
    u8 unk_2C[0x4];
    u8 m_30;  // +0x30, 1 fn
    u8 unk_31[0x2f];
    u8 m_60;  // +0x60, 3 fn
};

// 32-bit layout: at least 0x61 bytes (highest member seen); allocation sites disagree or are absent
#endif
