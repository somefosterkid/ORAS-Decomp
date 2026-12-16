#ifndef UNK_MAIN_004EC59C_H
#define UNK_MAIN_004EC59C_H

#include "types.h"

// A table of u16 flags: m_18 points at the entries, m_1c is the byte size.
// Guessed names: only the offsets are the game's.
class Unk_main_004EC59C {
public:
    u8 unk_0[0x18];
    u16 *m_18;
    u32 m_1c;

    bool sub_004EC59C(u32 i);
};

// A fixed table of 0x400 words and its count; m_14 says whether it is set up.
class Unk_main_004EC5E0 {
public:
    u8 unk_0[0x14];
    void *m_14;
    u32 m_18[0x400];
    u32 m_1018;

    u32 sub_004EC5E0(u32 i);
    u32 sub_004EC654();
};

// The same entry called with a third argument (ZukanBits::CountIf passes one).
u32 sub_004EC59C(Unk_main_004EC59C* t, u32 i, u32 extra);

#endif
