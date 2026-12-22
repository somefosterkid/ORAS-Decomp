#ifndef UNK_MAIN_VTABLE_005DFE00_H
#define UNK_MAIN_VTABLE_005DFE00_H

#include "types.h"
#include "Unk_Deletable.h"

// A reference-counted global holder, released by the destructor.
struct Unk_main_vtable_005DFE00_Global {
    u8 m_pad0[0x4];
    s8 m_4;  // +0x4, landlint_m2c owner fold
    u8 m_pad5[0x3];
    Unk_Deletable* m_8;
    u32 m_c;
};

extern Unk_main_vtable_005DFE00_Global data_00617970;

// Names are guesses; offsets are the game's.
class Unk_main_vtable_005DFE00 {
public:
    virtual ~Unk_main_vtable_005DFE00();
    u8 unk_4[0x418];
    u32 m_41c;  // typeinfer: +0x41c, 1 fn
    u32 m_420;  // typeinfer: +0x420, 1 fn
    u8 unk_424[0x4];
    u32 m_428;  // typeinfer: +0x428, 1 fn
    u8 unk_42C[0x3c];
};

#endif
