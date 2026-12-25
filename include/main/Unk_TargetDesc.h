#ifndef MAIN_UNK_TARGETDESC_H
#define MAIN_UNK_TARGETDESC_H

#include "types.h"

// The 0x4c-byte render target description (the Kg prefix is its first user).
struct KgTargetDesc {
    // members in declaration order (code.bin 0x00488A38 stores them in runs of stm)
    KgTargetDesc() { Init(); }
    void Init() {
        m_0 = 2;
        m_4 = 0x200;
        m_8 = 0x100;
        m_c = 0x8058;
        m_10 = 0;
        m_14 = 0x20000;
        m_18 = 0;
        m_1c = 0;
        m_20 = 0;
        m_24 = 0;
        m_28 = 1;
        m_2c = 0x2000000;
        m_30 = 0;
        m_34 = 0;
        m_38 = 1;
        m_3c = 0.0f;
        m_40 = 1.0f;
        m_44 = 4;
        m_48 = 0;
    }

    u8 m_0;
    s32 m_4;
    s32 m_8;
    u32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    s32 m_34;
    s32 m_38;
    f32 m_3c;
    f32 m_40;
    s32 m_44;
    s32 m_48;
};

#endif
