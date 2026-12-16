#ifndef DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_0001EED0_H
#define DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_0001EED0_H

#include "types.h"
#include "Unk_Deletable.h"

// Unknown class: owns a polymorphic object at +0x1C, deleted by the destructor.
class Unk_DllBattleMatch_vtable_0001EED0 {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001EED0();

    u8 m_unk_04[0x18];
    Unk_Deletable* m_owned1C;
    u8 unk_20[0xc];  // typeinfer: highest offset the code touches
};

#endif
