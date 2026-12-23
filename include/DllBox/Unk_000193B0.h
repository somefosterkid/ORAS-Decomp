#ifndef DLLBOX_UNK_000193B0_H
#define DLLBOX_UNK_000193B0_H

#include "types.h"
#include "main/Vec2.h"
#include "Vec3.h"

// g6t1181: two panes moved by an 8-step animation (DllBox:0x000193B0); names unknown.
struct Unk_000193B0_Slot {
    u32 m_0;
    nw::lyt::Vec2 m_4;
    u32 m_c;
    f32 m_10[3];
};

struct Unk_000193B0 {
    u32 m_0;
    void *m_4;
    u8 m_8[0x414];
    Unk_000193B0_Slot m_41c[2];
    u16 m_454;
    u16 m_456;
};

extern "C" void sub_DllBox_00000390(Vec3 *out, void *layout, s32 kind, u32 pane);
extern "C" void sub_DllBox_00000398(void *layout, s32 kind, u32 pane, const void *pos);
extern "C" void sub_DllBox_00000410(void *layout, s32 kind, s32 anim, u32 pane, s32 x, s32 y);

#endif
