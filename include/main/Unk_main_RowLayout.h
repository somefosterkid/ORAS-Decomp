#ifndef INCLUDE_UNK_MAIN_ROWLAYOUT_H
#define INCLUDE_UNK_MAIN_ROWLAYOUT_H

#include "types.h"
#include "Vec3.h"

// Object laid out by 0x0035BB68: m_c rows, each row's model entry (m_8[ids[i]]) placed at a Vec3 the owner
// computes, the rows stepped down by m_28. Names are guesses; offsets are the game's (32-bit build).
struct Unk_main_RowEntry {
    u32 m_0;      // +0x0 model index (passed to 004C64BC / 004C9138)
    u8 unk_4[0x18];
};

struct Unk_main_RowNode {
    u8 unk_0[0x28];
    Vec3 m_28;    // +0x28 position
    u8 unk_34[0x83];
    u8 m_b7;      // +0xb7 flags (bits 4-5 cleared when placed)
};

class Unk_main_RowLayout {
public:
    u8 unk_0[0x4];
    void *m_4;                   // +0x4 node set (004C9138)
    Unk_main_RowEntry *m_8;      // +0x8
    u32 m_c;                     // +0xc row count
    u8 unk_10[0x10];
    f32 m_20;                    // +0x20 base y
    u8 unk_24[0x4];
    f32 m_28;                    // +0x28 row step
    u8 unk_2c[0xa4];
    s32 *m_d0;                   // +0xd0 row ids
};

#endif
