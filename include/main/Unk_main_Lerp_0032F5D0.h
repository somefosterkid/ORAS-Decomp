#ifndef MAIN_UNK_MAIN_LERP_0032F5D0_H
#define MAIN_UNK_MAIN_LERP_0032F5D0_H
#include "types.h"
// A value moving from m_0 to m_4 in m_8 steps, m_c of them done (four of them at +0x29e8 of the owner)
struct Unk_main_Lerp_0032F5D0 {
    f32 m_0;
    f32 m_4;
    s32 m_8;
    s32 m_c;
    __forceinline f32 Get() const {
        if (m_c >= m_8)
            return m_4;
        return (m_4 - m_0) * (f32)m_c / (f32)m_8 + m_0;
    }
    __forceinline void Set(f32 target, s32 time) {
        m_0 = Get();
        m_4 = target;
        m_8 = time;
        m_c = 0;
    }
};
// the owner, only the members sub_main_0032F5D0 touches
struct Unk_main_Owner_0032F5D0 {
    u8 m_unk0[0x29e8];
    Unk_main_Lerp_0032F5D0 m_29e8[4];
    u8 m_unk2a28[0x2c2c - 0x2a28];
    u16 m_2c2c;
};
#endif
