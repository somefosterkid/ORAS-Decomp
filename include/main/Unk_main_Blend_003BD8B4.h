#ifndef INCLUDE_MAIN_UNK_MAIN_BLEND_003BD8B4_H
#define INCLUDE_MAIN_UNK_MAIN_BLEND_003BD8B4_H
#include "types.h"
#include "MathTypes.h"

// The object of 0x003BD8B4: it blends the matrices of two source nodes into the output node. Names are guesses.
struct Unk_main_BlendNode_003BD8B4 {
    u8 m_pad0[0x30];
    Mtx34 m_30;
    u8 m_pad60[0x34];
    f32 m_94;                               // +0x94: angle
    u8 m_pad98[0x1c];
    Unk_main_BlendNode_003BD8B4 *m_b4;      // +0xb4: parent
};
struct Unk_main_Blend_003BD8B4 {
    u8 m_pad0[8];
    Unk_main_BlendNode_003BD8B4 *m_8;   // +0x8: output
    Unk_main_BlendNode_003BD8B4 *m_c;   // +0xc: scale source
    Unk_main_BlendNode_003BD8B4 *m_10;  // +0x10: source at ratio 1
    Unk_main_BlendNode_003BD8B4 *m_14;  // +0x14: source below ratio 1
    u8 m_pad18[4];
    f32 m_1c;                           // +0x1c: ratio
};
#endif
