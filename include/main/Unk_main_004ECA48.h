#ifndef UNK_MAIN_004ECA48_H
#define UNK_MAIN_004ECA48_H

#include "types.h"

extern "C" void sub_00126174(u32, u32, u32);

// Object of code.bin:004ECA48: two layers, each a depth and four (x, y) corners.
struct Unk_main_004ECA48 {
    u8 m_0[0x1c];
    s32 m_1c;
    f32 m_20;
    f32 m_24[4];
    f32 m_34[4];
    f32 m_44;
    f32 m_48[4];
    f32 m_58[4];

    f32 Get24(s32 i) const {
        if (i < 4) {
            return m_24[i];
        }
        sub_00126174(0, 0, 0);
        return m_24[0];
    }
    f32 Get34(s32 i) const {
        if (i < 4) {
            return m_34[i];
        }
        sub_00126174(0, 0, 0);
        return m_34[0];
    }
    f32 Get48(s32 i) const {
        if (i < 4) {
            return m_48[i];
        }
        sub_00126174(0, 0, 0);
        return m_48[0];
    }
    f32 Get58(s32 i) const {
        if (i < 4) {
            return m_58[i];
        }
        sub_00126174(0, 0, 0);
        return m_58[0];
    }
};

#endif
