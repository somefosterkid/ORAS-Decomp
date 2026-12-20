// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D46E4_H
#define INCLUDE_UNK_MAIN_VTABLE_005D46E4_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


// module code.bin; vtable of 6 slots
// RTTI: (long name, see classgraph.json)
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005D46E4 : public Unk_main_vtable_005D47C0 {
public:
    virtual ~Unk_main_vtable_005D46E4();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u8 m_18;  // +0x18, 1 fn
    u8 unk_19[0x3];
    void * m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 1 fn
    u8 unk_2C[0xc38];
    u32 m_c64;  // +0xc64, 1 fn
};

// 32-bit layout: at least 0xc68 bytes (highest member seen); allocation sites disagree or are absent
#endif
