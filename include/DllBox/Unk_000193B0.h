#ifndef DLLBOX_UNK_000193B0_H
#define DLLBOX_UNK_000193B0_H

#include "types.h"
#include "main/Vec2.h"

// g6t1181: two panes moved by an 8-step animation (DllBox:0x000193B0); names unknown.
struct Unk_000193B0_Slot {
    u32 m_0;
    nw::lyt::Vec2 m_4;
    u32 m_c;
    f32 m_10[3];
};

struct Unk_000193B0 {
    u32 m_0;
    s32 m_4;
    u8 m_8[0x414];
    Unk_000193B0_Slot m_41c[2];
    u16 m_454;
    u16 m_456;
};

extern "C" void sub_DllBox_00000390(nw::lyt::Vec2 *out, s32 layout, s32 kind, u32 pane);
extern "C" void sub_DllBox_00000398(s32 layout, s32 kind, u32 pane, const void *pos);
//softfp-evidence: DllBox:0x000193B0 (stores both arguments to [sp])
extern "C" __softfp void sub_DllBox_00000410(s32 layout, s32 kind, s32 anim, u32 pane, f32 x, f32 y);

#endif
