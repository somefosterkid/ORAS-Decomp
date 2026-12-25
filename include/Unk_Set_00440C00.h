#ifndef UNK_SET_00440C00_H
#define UNK_SET_00440C00_H

#include "types.h"

// an entry of the set below: two identifiers, either of which (when not 0) identifies it (names are guesses)
struct Unk_SetEntry_00440C00 {
    u32 m_0;
    u32 m_4;
    u64 m_8;

    bool Matches(const Unk_SetEntry_00440C00 &other) const
    {
        if (m_0 == other.m_0 && m_0 != 0)
            return true;
        u64 code = m_8;
        return code == other.m_8 && code != 0;
    }
};

// fixed-capacity set filled by code.bin 0x00440C00; only the members that function touches are known
class Unk_Set_00440C00 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 GetCapacity();

    u8 m_4[0x14];
    Unk_SetEntry_00440C00 m_18[3]; // +0x18
    u32 m_48;
    u32 m_4C;                      // +0x4C entries in use
};

#endif
