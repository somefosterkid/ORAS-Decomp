// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSHINKADEMO_VTABLE_000042D8_H
#define INCLUDE_UNK_DLLSHINKADEMO_VTABLE_000042D8_H

#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00019558.h"
#include "Unk_main_vtable_005DDA20.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllShinkaDemo_vtable_000042D8_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllShinkaDemo; vtable of 3 slots
// RTTI: app::shinka_demo::Viewer; base print::MsgCallback at +0x0
class Unk_DllShinkaDemo_vtable_000042D8 {
public:
    virtual void vf0(u32 a1);  // slot 0 (parameters: lower bound from code)
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    u8 unk_4[0x4];
    u32 m_8;  // +0x8, 1 fn
    u8 unk_C[0x8];
    u32 m_14;  // +0x14, 1 fn
    Unk_DllShinkaDemo_vtable_000042D8_Poly *m_18;  // +0x18, 1 fn, slots called 0x4
    Unk_DllShinkaDemo_vtable_000042D8_Poly *m_1c;  // +0x1c, 1 fn, slots called 0x4
    Unk_main_vtable_005DDA20 *m_20;  // +0x20, 1 fn, slots called 0x4
    Unk_DllSequence_vtable_00019558 *m_24;  // +0x24, 1 fn, slots called 0x4
    u8 unk_28[0x10];
    void * m_38;  // +0x38, 1 fn
    u8 unk_3C[0xc];
    Unk_DllShinkaDemo_vtable_000042D8_Poly *m_48;  // +0x48, 1 fn, slots called 0x4
    Unk_DllShinkaDemo_vtable_000042D8_Poly *m_4c;  // +0x4c, 1 fn, slots called 0x4
    Unk_DllShinkaDemo_vtable_000042D8_Poly *m_50;  // +0x50, 1 fn, slots called 0x4
    u8 unk_54[0x18];
    Unk_DllShinkaDemo_vtable_000042D8_Poly *m_6c;  // +0x6c, 1 fn, slots called 0x4
    Unk_DllShinkaDemo_vtable_000042D8_Poly *m_70;  // +0x70, 1 fn, slots called 0x4
    Unk_DllShinkaDemo_vtable_000042D8_Poly *m_74;  // +0x74, 1 fn, slots called 0x4
    void * m_78;  // +0x78, 1 fn
};

// 32-bit layout: at least 0x7c bytes (highest member seen); allocation sites disagree or are absent
#endif
