// The layouts sub_main_0012B2C4 hands to sub_main_0016DF6C (names are guesses; offsets are the game's).
#ifndef MAIN_UNK_QUADLAYOUT_H
#define MAIN_UNK_QUADLAYOUT_H
#include "types.h"
struct Unk_QuadSurface;
// PICA command words: a value and the register header behind it; the runs that the game copies in one piece
struct Unk_QuadLayoutPair {
    u32 m_0;
    u32 m_4;
};
struct Unk_QuadLayoutTail {
    u32 m_0;    // header of the texture type
    u32 m_4[4]; // two more value/header pairs
};
struct Unk_QuadLayoutShort {
    Unk_QuadLayoutPair m_0;  // border colour, header
    u32 m_8;                 // height << 16 | width
    Unk_QuadLayoutPair m_c;  // filter, lod
    u32 m_14;                // address >> 3
    u32 m_18;                // texture type
    Unk_QuadLayoutTail m_1c;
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
