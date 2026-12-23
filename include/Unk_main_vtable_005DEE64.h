// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DEE64_H
#define INCLUDE_UNK_MAIN_VTABLE_005DEE64_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


class Unk_main_vtable_005DEF4C;

// module code.bin; vtable of 6 slots
// RTTI: field::EventLoveCall
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005DEE64 : public Unk_main_vtable_005D47C0 {
public:
    Unk_main_vtable_005DEE64(void* heap) : Unk_main_vtable_005D47C0(heap), m_20(0) {}  // vtctor g6t1008: inline ctor of the game's new sites
    virtual ~Unk_main_vtable_005DEE64();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    void * m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, sub_main_003D6C64
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    u8 unk_28[0x8];
    Unk_main_vtable_005DEF4C *m_30;  // +0x30, 1 fn  // fieldinfer: was u32, 1 fn (asm)
};

// 32-bit layout: at least 0x34 bytes (highest member seen); allocation sites disagree or are absent
#endif
