#ifndef DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_00020068_H
#define DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_00020068_H

#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_Owned40.h"

// Unknown class: a virtual destructor and an owned member at +0x40.
class Unk_DllBattleMatch_vtable_00020068 {
public:
    virtual ~Unk_DllBattleMatch_vtable_00020068() {}
    virtual void vf2() = 0;  // slot 2, code.bin:001048D6 (typeinfer: g6t788)
    virtual void vf3() = 0;  // slot 3, code.bin:001048D6 (typeinfer: g6t788)
    virtual void vf4() = 0;  // slot 4, code.bin:001048D6 (typeinfer: g6t788)

    u8 m_unk_04[0x3C];
    Unk_DllBattleMatch_Owned40 m_40;
    u8 m_unk_4C[0x8];
};

#endif
