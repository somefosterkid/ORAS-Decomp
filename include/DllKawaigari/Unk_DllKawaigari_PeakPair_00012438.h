#ifndef INCLUDE_UNK_DLLKAWAIGARI_PEAKPAIR_00012438_H
#define INCLUDE_UNK_DLLKAWAIGARI_PEAKPAIR_00012438_H

#include "types.h"

// Data of sub_DllKawaigari_00012438 (offsets from its code): the edge search over a 32 entry profile.

// One peak of the second difference of the profile.
struct Unk_DllKawaigari_00012438_Peak {
    s32 m_0;  // height from the following (or preceding) minimum
    s32 m_4;  // magnitude of that minimum
    s32 m_8;  // highest value so far
    s32 m_c;  // weight at the position
    s32 m_10; // position
    s32 m_14; // cost
};

// A pair of peaks, 0x44 bytes, copied as a whole.
struct Unk_DllKawaigari_00012438_Pair {
    s32 m_0;  // expected center
    s32 m_4;  // width
    s32 m_8;  // center
    s32 m_c;
    s32 m_10; // cost
    Unk_DllKawaigari_00012438_Peak m_14; // left edge
    Unk_DllKawaigari_00012438_Peak m_2c; // right edge
};

struct Unk_DllKawaigari_00012438_Self {
    u8 m_pad0[0x300];
    s32 m_300[32];
    u8 m_pad380[0x194];
    s32 m_514;
    u8 m_pad518[0x3c];
    s32 m_554;
    s32 m_558;
    u8 m_pad55c[0x4c];
    Unk_DllKawaigari_00012438_Pair m_5a8;
};

#endif
