#ifndef DLLBATTLE_UNK_VTABLE_000E5EAC_H
#define DLLBATTLE_UNK_VTABLE_000E5EAC_H

#include "types.h"

// btl::app::BallIcon (RTTI): the table's two slots are an empty and a deleting destructor.
struct Unk_DllBattle_vtable_000E5EAC {
    virtual ~Unk_DllBattle_vtable_000E5EAC() {}
    // +0x4. The out-of-line constructor (DllBattle:000A0D9C) stores an integer from r1; the constructor of
    // btl::app::ActionSelect stores a float (its screen y). Each object uses one of the two, none reads the other.
    union {
        u32 m_value;
        f32 m_y;
    };
    Unk_DllBattle_vtable_000E5EAC() {}
    Unk_DllBattle_vtable_000E5EAC(u32 value);
};

#endif
