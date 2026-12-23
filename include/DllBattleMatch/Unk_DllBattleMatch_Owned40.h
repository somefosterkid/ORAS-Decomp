#ifndef DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_OWNED40_H
#define DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_OWNED40_H

#include "types.h"

// A code.bin class with an empty destructor of its own (code.bin:003A5E9C), the
// member at +0x40 of the netapp ProcBase classes (DllBattleMatch, DllLiveCup);
// its layout is unknown. At most 0xC bytes: DllLiveCup's ProcBase ends at +0x4C.
struct Unk_DllBattleMatch_Owned40 {
    ~Unk_DllBattleMatch_Owned40();
    u8 m_unk_00[0x8];
    u8 m_8;
    u8 m_9;
    u8 m_a;
    u8 m_unk_0B;
};

#endif
