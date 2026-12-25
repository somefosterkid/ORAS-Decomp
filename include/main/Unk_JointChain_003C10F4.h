#ifndef MAIN_UNK_JOINTCHAIN_003C10F4_H
#define MAIN_UNK_JOINTCHAIN_003C10F4_H
#include "types.h"
#include "main/Unk_Interest003C31B0.h"

extern "C" const Unk_InterestPos003C31B0 *sub_main_002DB3DC(void);

// one chain of joints that can be switched on and off with a blend (0x003C10F4, 0x003C1C44)
struct Unk_Chain003C10F4 {
    u8 m_0[0xc];
    s32 m_c;    // switched on
    Unk_InterestPos003C31B0 **m_10; // joint positions, m_20 of them
    f32 m_14;   // blend time
    f32 m_18;   // blend position
    f32 m_1c;   // blend step
    u8 m_20;    // number of positions
    u8 m_21;
    u8 m_22;
    u8 m_23;

    // puts the joints back on the default position before the chain starts
    __forceinline void Reset() {
        for (s32 i = 0; i < m_20; i++) {
            Unk_InterestPos003C31B0 *dst = m_10[i];
            const Unk_InterestPos003C31B0 *src = sub_main_002DB3DC();
            dst->m_0 = src->m_0;
            dst->m_4 = src->m_4;
            dst->m_8 = src->m_8;
        }
    }
    __forceinline void SetStep(f32 time) {
        m_18 = 0.0f;
        m_1c = 1.0f / time;
    }
    __forceinline void Switch(s32 on, f32 time) {
        f32 blend = time;
        m_14 = time;
        m_21 = 0;
        if (on) {
            if (m_c == 0) {
                Reset();
            }
            m_21 = 1;
        } else if (m_c != 0) {
            SetStep(blend);
        }
        m_c = on;
        m_22 = 0;
    }
    __forceinline void Stop() { m_23 = 1; }
};

struct Unk_ChainOwner003C10F4 {
    u8 m_0[0xd8];
    Unk_Chain003C10F4 *m_d8;
    u8 m_dc[0x6f];
    u8 m_14b;   // number of chains
};
#endif
