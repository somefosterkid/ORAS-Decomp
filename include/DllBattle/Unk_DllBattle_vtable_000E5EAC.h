#ifndef DLLBATTLE_UNK_VTABLE_000E5EAC_H
#define DLLBATTLE_UNK_VTABLE_000E5EAC_H

#include "types.h"

// btl::app::BallIcon (RTTI): the table's two slots are an empty and a deleting destructor.
struct Unk_DllBattle_vtable_000E5EAC {
    virtual ~Unk_DllBattle_vtable_000E5EAC();
    f32 m_value;  // +0x4, a float: btl::app::ActionSelect stores its screen y here
    Unk_DllBattle_vtable_000E5EAC() {}
    //softfp-evidence: the out-of-line copy at DllBattle:000A0D9C takes the value in r1
    __softfp Unk_DllBattle_vtable_000E5EAC(f32 value);
};

#endif
