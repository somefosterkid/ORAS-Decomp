#ifndef G6_UNK_DLLKAWAIGARI_FLOW_00020600_A4_H
#define G6_UNK_DLLKAWAIGARI_FLOW_00020600_A4_H

#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_00020EE0.h"

// A run of m_c words: m_4 its current position, m_8 one past its last word.
struct Unk_DllKawaigari_flow_00020600_Span {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;

    void Start(s32 value, s32 n) {
        m_4 = value;
        m_0 = value;
        m_c = n;
        m_8 = value + n;
    }
};

// The state the touch analysers sub_DllKawaigari_00020600 and sub_DllKawaigari_00023B74 fill: two sample
// rows of 32 words and the ranges picked from their peak searches.
struct Unk_DllKawaigari_flow_00020600_A4 {
    s32 m_0[0x20];
    s32 m_80[0x20];
    u8 m_pad0[0x300];
    Unk_DllKawaigari_00020EE0_Self m_400;
    Unk_DllKawaigari_00020EE0_Self m_430;
    Unk_DllKawaigari_00020EE0_Self m_460;
    u8 m_pad1[0x60];
    s8 m_4f0;
    u8 m_pad2[0x23];
    s32 m_514;
    u8 m_pad3[0x8];
    s32 m_520;
    Unk_DllKawaigari_flow_00020600_Span m_524;

};

#endif
