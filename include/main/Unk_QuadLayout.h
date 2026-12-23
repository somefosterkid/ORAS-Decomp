// The layouts sub_main_0012B2C4 hands to sub_main_0016DF6C (names are guesses; offsets are the game's).
#ifndef MAIN_UNK_QUADLAYOUT_H
#define MAIN_UNK_QUADLAYOUT_H
#include "types.h"
struct Unk_QuadSurface;
struct Unk_QuadLayoutVec2 {
    f32 x;
    f32 y;
    Unk_QuadLayoutVec2() {}
    Unk_QuadLayoutVec2(const Unk_QuadLayoutVec2 &other) {
        f32 a = other.x;
        f32 b = other.y;
        x = a;
        y = b;
    }
    Unk_QuadLayoutVec2 &operator=(const Unk_QuadLayoutVec2 &other) {
        f32 a = other.x;
        f32 b = other.y;
        x = a;
        y = b;
        return *this;
    }
};
struct Unk_QuadLayoutTriple {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};
struct Unk_QuadLayoutShort {
    Unk_QuadLayoutVec2 m_0;
    u32 m_8;
    Unk_QuadLayoutVec2 m_c;
    u32 m_14;
    u32 m_18;
    f32 m_1c;
    Unk_QuadLayoutTriple m_20;
    u32 m_2c;
};
struct Unk_QuadLayoutLong {
    u32 m_0[2];
    u32 m_8;
    u32 m_c[2];
    u32 m_14;
    u32 m_18[6];
    u32 m_30;
    u32 m_34[5];
};
struct Unk_QuadLayoutTables {
    u8 m_0[0x114];
    Unk_QuadLayoutShort m_114;
    Unk_QuadLayoutShort m_144;
};
struct Unk_QuadDrawState {
    u8 m_0[0xd58];
    u8 m_d58;
};
struct Unk_QuadDrawHolder {
    Unk_QuadDrawState *m_0;
};
struct Unk_QuadDrawGlobals {
    u8 m_0[0x48];
    Unk_QuadDrawHolder *m_48;
};
extern "C" {
extern const Unk_QuadLayoutTables data_005A52F8;
extern const Unk_QuadLayoutLong data_005A53C4;
extern Unk_QuadDrawGlobals data_006173F0;
}
#endif
