#ifndef DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_00020068_H
#define DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_00020068_H

#include "types.h"

// Member at +0x40 with a real destructor (code.bin:003A5E9C); its layout is unknown.
struct Unk_DllBattleMatch_Owned40 {
    ~Unk_DllBattleMatch_Owned40();
    u8 m_unk_00[0x14];
};

// Unknown class: a virtual destructor and an owned member at +0x40.
class Unk_DllBattleMatch_vtable_00020068 {
public:
    virtual void vf2();  // slot 2 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf3();  // slot 3 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf4();  // slot 4 (typeinfer: vtable of 5 slots in the binary)
    virtual ~Unk_DllBattleMatch_vtable_00020068() {}

    u8 m_unk_04[0x3C];
    Unk_DllBattleMatch_Owned40 m_40;
};

#endif
