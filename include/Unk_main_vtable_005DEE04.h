// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DEE04_H
#define INCLUDE_UNK_MAIN_VTABLE_005DEE04_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


// module code.bin; vtable of 6 slots
// RTTI: field::EventDiving
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005DEE04 : public Unk_main_vtable_005D47C0 {
public:
    virtual ~Unk_main_vtable_005DEE04();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u8 unk_18[0x4];
    u32 m_1c;  // +0x1c, 1 fn
    u8 unk_20[0x8];
    u16 m_28;  // +0x28, 2 fn
    u8 m_2a;  // +0x2a, 2 fn
    u8 unk_2B[0x1];
    f32 m_2c;  // +0x2c, 1 fn
    f32 m_30;  // +0x30, 1 fn
    f32 m_34;  // +0x34, 1 fn
    u8 unk_38[0x80];
    u16 m_b8;  // +0xb8, 1 fn
    u8 unk_BA[0xa];
    void * m_c4;  // +0xc4, 2 fn
};

// 32-bit layout: at least 0xc8 bytes (highest member seen); allocation sites disagree or are absent
#endif
