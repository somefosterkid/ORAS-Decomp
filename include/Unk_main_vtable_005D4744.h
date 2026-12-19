// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D4744_H
#define INCLUDE_UNK_MAIN_VTABLE_005D4744_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


class Unk_main_vtable_005DEF8C;

// module code.bin; vtable of 6 slots
// RTTI: (long name, see classgraph.json)
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005D4744 : public Unk_main_vtable_005D47C0 {
public:
    virtual ~Unk_main_vtable_005D4744();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    void * m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    u16 m_20;  // +0x20, 1 fn
    u16 m_22;  // +0x22, 1 fn
    u8 unk_24[0x54];
    Unk_main_vtable_005DEF8C *m_78;  // +0x78, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    void * m_7c;  // +0x7c, 1 fn
};

// 32-bit layout: at least 0x80 bytes (highest member seen); allocation sites disagree or are absent
#endif
