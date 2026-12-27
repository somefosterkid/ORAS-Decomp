//! 0x001E7E8C sub_main_001E7E8C
#include "types.h"
extern u8 data_0058870C[0x18];
static inline s32 FindSlot(u8 val) {
    for (s32 i = 0; i < 0x18; i++) {
        if (data_0058870C[i] == val) return i;
    }
    return 0;
}
static inline s32 MakeTime(s32 h, s32 m, const s32 &s, s32 ms) { return (((h * 60 + m) * 60 + s) << 10) + ms; }
static inline f32 Part_sub_main_001E7E8C(s32 day_in, f32 rate, s32 pos, s32 m0, s32 m1, s32 noon) {
    f32 base = 0.0f;
    s32 t0 = (m0 * 60) << 10;
    s32 t1 = (m1 * 60) << 10;
    f32 scale = rate * 0.25f;
    s32 len;
    if (pos < noon && pos >= t0) {
        pos -= t0;
        len = noon - t0;
    } else if (pos < t1 && pos >= noon) {
        base = scale;
        pos -= noon;
        len = t1 - noon;
    } else {
        f32 mul;
        if (pos < day_in && pos >= t1) {
            pos -= t1;
            mul = 2.0f;
            len = day_in - t1;
        } else {
            mul = 3.0f;
        }
        base = scale * mul;
    }
    return (f32)pos * scale / (f32)len + base;
}
extern "C" f32 sub_main_001E7E8C(s32 h, s32 m, s32 s, s32 ms, f32 rate) {
    s32 day_in;
    s32 ms_l = ms;
    s32 pos = MakeTime(h, m, s, ms_l);
    s32 m0 = FindSlot(0) * 60 + 20;
    s32 m1 = FindSlot(3) * 60 + 10;
    s32 noon = MakeTime(12,0,0,0);
    s32 day = noon * 2;
    day_in = day;
    return Part_sub_main_001E7E8C(day_in, rate, pos, m0, m1, noon);
}
