#ifndef UNK_PANEBOUNDS_H
#define UNK_PANEBOUNDS_H

#include "types.h"
#include "Vec3.h"

// The classes, their fields and names are guesses: only the offsets are the game's.

// a pane's rectangle: left, top, right, bottom
struct Unk_PaneBounds {
    float m_0;
    float m_4;
    float m_8;
    float m_c;
};

// a layout pane (only the touched fields): size at +0x48, alignment nibble at +0xb6
struct Unk_PaneSize {
    u8 unk_0[0x28];
    Vec3 m_28;
    u8 unk_34[0x48 - 0x34];
    float m_48;
    float m_4c;
    u8 unk_50[0xb6 - 0x50];
    u8 m_b6;
};

void sub_004BCD80(Unk_PaneBounds* out, const Unk_PaneSize* pane);
void sub_00126174(s32 a, s32 b, s32 c);   // code.bin: bx lr, nothing else refers to it

#endif
