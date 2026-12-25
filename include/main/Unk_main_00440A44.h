#ifndef MAIN_UNK_MAIN_00440A44_H
#define MAIN_UNK_MAIN_00440A44_H

#include "types.h"

// An entry named by a 32-bit id or a 64-bit key (zero = unset); names are guesses
struct Unk_main_00440A44_Entry {
    u32 m_00;
    u32 m_04;
    u64 m_08;

    bool IsSame(const Unk_main_00440A44_Entry &other) const {
        if (m_00 == other.m_00 && m_00 != 0) {
            return true;
        }
        const u64 &key = m_08;
        return key == other.m_08 && key != 0;
    }
};

// Entries at 0x18 (count at 0x4C) and the ones to take out of them at 0x60 (count at 0x5C)
struct Unk_main_00440A44 {
    u8 m_00[0x18];
    Unk_main_00440A44_Entry m_18[3];
    u8 m_48[4];
    u32 m_4C;
    u8 m_50[0xC];
    u32 m_5C;
    Unk_main_00440A44_Entry m_60[3];
};

#endif
