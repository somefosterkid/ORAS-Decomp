// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCC20_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCC20_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


class Unk_main_vtable_005DEF4C;

// module code.bin; vtable of 6 slots
// RTTI: ...::EventLangSelect
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005DCC20 : public Unk_main_vtable_005D47C0 {
public:
    virtual ~Unk_main_vtable_005DCC20();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    Unk_main_vtable_005DEF4C *m_18;  // +0x18, 1 fn  // fieldinfer: was u32, 3 fn (asm)
    u8 m_1c;  // +0x1c, 1 fn
    u8 m_1d;  // +0x1d, 1 fn
    u8 m_1e;  // +0x1e, 1 fn
    u8 unk_1F[0x1];
    u8 m_20;  // +0x20, 1 fn
};

// 32-bit layout: at least 0x21 bytes (highest member seen); allocation sites disagree or are absent
#endif
