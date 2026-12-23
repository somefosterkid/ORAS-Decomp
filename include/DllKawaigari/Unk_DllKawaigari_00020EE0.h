#ifndef INCLUDE_UNK_DLLKAWAIGARI_00020EE0_H
#define INCLUDE_UNK_DLLKAWAIGARI_00020EE0_H

#include "types.h"

// The peak search state of sub_DllKawaigari_00020EE0 (offsets from its code); 12 words, copied whole by
// sub_DllKawaigari_000201F4.
struct Unk_DllKawaigari_00020EE0_Self {
    s32 m_0;
    s32 m_4;   // range start
    s32 m_8;   // range end
    s32 m_c;   // start position
    s32 m_10;  // found position
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2c;

    void Clear() {
        m_0 = 0;
        m_4 = 0;
        m_8 = 0;
        m_c = 0;
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
        m_1c = 0;
        m_20 = 0;
        m_24 = 0;
        m_28 = 0;
        m_2c = 0;
    }
};

// What sub_DllKawaigari_00021188 fills (the two stack objects of sub_DllKawaigari_000201F4).
struct Unk_DllKawaigari_00021188_Result {
    s32 m_0;   // number of ranges in m_8
    s32 m_4;   // number of ranges in m_3c8
    Unk_DllKawaigari_00020EE0_Self m_8[20];   // m_0 of them are used (sub_DllKawaigari_00020600)
    Unk_DllKawaigari_00020EE0_Self m_3c8[20];
};

#endif
