//@flags: fpreg
//! DllSparring:0x0000C738 sub_DllSparring_0000C738
#include "types.h"
#include "nw/lyt/Material.h"
#include "DllSparring/SparringTimeDisplay.h"
using nw::lyt::ColorRgba;
extern "C" void sub_DllSparring_00000290(s32 sound, s32 a, s32 b, s32 c);
extern "C" void sub_DllSparring_000002C0(void *layout, s32 group, s32 anim, f32 frame);
extern "C" void sub_DllSparring_000002E8(void *layout, s32 group, s32 pane, s32 visible);
extern "C" f32 sub_DllSparring_000004B8(f32 value, f32 *whole);
extern "C" f32 sub_DllSparring_000004C8(f32 value, f32 divisor);
extern "C" void sub_DllSparring_00000770(void *layout, s32 group, s32 pane, s32 which, ColorRgba *color);
extern "C" const s32 data_DllSparring_000185C4[];
static __forceinline void SetRgba(ColorRgba &color, u8 r, u8 g, u8 b, u8 a) {
    color.r = r;
    color.g = g;
    color.b = b;
    color.a = a;
}
static __forceinline void SetPaneColor(void *layout, s32 pane, s32 which, ColorRgba color) {
    sub_DllSparring_00000770(layout, 0, pane, which, &color);
}
extern "C" void sub_DllSparring_0000C738(f32 frames, SparringTimeDisplay *self, s32 visible) {
    f32 time = frames * (1.0f / 30.0f);
    SparringTimeDisplay * self_in = self;
    sub_DllSparring_000002E8(self_in->m_layout, 0, 0x42, visible);
    s32 visible_in = visible;
    ColorRgba black;
    if (visible_in != 0) {
        f32 seconds;
        if (sub_DllSparring_000004B8(time, &seconds) > 0.001f) {
            seconds += 1.0f;
        }
        if (seconds > 599.0f) {
            seconds = 599.0f;
        }
        ColorRgba white;
        if (seconds < 30.0f) {
            {
                black.r = 0xff;
                black.g = 0;
                black.b = 0;
                black.a = 0;
            }
        } else {
            SetRgba(black, 0, 0, 0, 0);
        }
        if (seconds < 30.0f) {
            SetRgba(white, 0, 0, 0, 0xff);
        } else {
            {
                white.r = 0xff;
                white.g = 0xff;
                white.b = 0xff;
                white.a = 0xff;
            }
        }
        for (u32 i = 0; i < 4; i++) {
            sub_DllSparring_000002E8(self->m_layout, 0, data_DllSparring_000185C4[i], visible_in);
            SparringTimeDisplay * self_in_2 = self;
            SetPaneColor(self_in_2->m_layout, data_DllSparring_000185C4[i], 0, black);
            SetPaneColor(self_in_2->m_layout, data_DllSparring_000185C4[i], 1, white);
        }
        if (seconds > 30.0f) {
            self->m_warnTime = 31.0f;
        } else if (seconds < self->m_warnTime && self->m_warnTime >= 0.0f) {
            self->m_warnTime -= 1.0f;
            if (seconds > 0.0f) {
                sub_DllSparring_00000290(sub_DllSparring_000004C8(seconds, 10.0f) == 0.0f ? 0x1000D8 : 0x1000D9, 0, -1, 0);
            }
        }
        sub_DllSparring_000002C0(self->m_layout, 0, 0x3b, seconds * (1.0f / 60.0f));
        seconds = sub_DllSparring_000004C8(seconds, 60.0f);
        sub_DllSparring_000002C0(self->m_layout, 0, 0x3a, seconds * 0.1f);
        sub_DllSparring_000002C0(self->m_layout, 0, 0x39, sub_DllSparring_000004C8(seconds, 10.0f));
    }
}
