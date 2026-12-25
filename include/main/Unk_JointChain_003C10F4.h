#ifndef MAIN_UNK_JOINTCHAIN_003C10F4_H
#define MAIN_UNK_JOINTCHAIN_003C10F4_H
#include "types.h"

// one chain of joints that can be switched on and off with a blend (0x003C10F4, 0x003C1C44)
struct Unk_Chain003C10F4 {
    u8 m_0[0xc];
    s32 m_c;    // switched on
    u8 m_10[0x4];
    f32 m_14;   // blend time
    f32 m_18;   // blend position
    f32 m_1c;   // blend step
    u8 m_20;
    u8 m_21;
    u8 m_22;
    u8 m_23;

    __forceinline void Switch(s32 on, f32 time) {
        m_14 = time;
        m_21 = 0;
        if (on) {
            m_21 = 1;
        } else if (m_c != 0) {
            m_18 = 0.0f;
            m_1c = 1.0f / time;
        }
        m_c = on;
        m_22 = 0;
    }
};

struct Unk_ChainOwner003C10F4 {
    u8 m_0[0xd8];
    Unk_Chain003C10F4 *m_d8;
    u8 m_dc[0x6f];
    u8 m_14b;   // number of chains
};
#endif
