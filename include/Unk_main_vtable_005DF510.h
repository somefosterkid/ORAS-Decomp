// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF510_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF510_H

#include "types.h"


// module code.bin; vtable of 6 slots
// RTTI: (long name, see classgraph.json)
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
struct Unk_main_vtable_005DF510_Ctx {
    u8 pad_0[0x18];
    void *m_18;
    u8 pad_1c[0x2c];
    void *m_48;
};

class Unk_main_vtable_005DF510 {
public:
    virtual ~Unk_main_vtable_005DF510();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual u32 vf4(Unk_main_vtable_005DF510_Ctx *ctx);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    u8 unk_4[0x14];
    void *m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
};

// 32-bit layout: at least 0x20 bytes (highest member seen); allocation sites disagree or are absent
#endif
