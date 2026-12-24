#ifndef DLLBATTLE_UNK_DLLBATTLE_0005A438_FRAME_H
#define DLLBATTLE_UNK_DLLBATTLE_0005A438_FRAME_H
#include "types.h"
// 0x40-byte stack record built by sub_DllBattle_0005A438. Its address goes to sub_DllBattle_0004DB4C and to the
// virtual call on the object at arg0 +0x54. Head: bytes +0x1..+0x3 and +0x8 are written; +0x0 and the pad are not.
// Body: words +0xc..+0x38 are zeroed; the loop then writes two bytes at +0xc and a word at +0x10 of each 8-byte step.
// Names are unknown; the field meanings are named by the callee.
struct Unk_DllBattle_0005A438_Frame {
    u8 m_0;       // +0x0, not written by sub_DllBattle_0005A438
    u8 m_1;       // +0x1
    u8 m_2;       // +0x2
    u8 m_3;       // +0x3
    u8 m_pad4[4];
    u8 m_8;       // +0x8
    u8 m_pad9[3];
    u32 m_c[12];  // +0xc..+0x38
    u8 m_pad3c[4];
};
#endif
