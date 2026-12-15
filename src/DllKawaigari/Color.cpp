#include "types.h"

//! DllKawaigari:0x0000B180 f_DllKawaigari_0000B180
u32 f_DllKawaigari_0000B180(const u16 *pixels, s32 index) {
    u32 c = pixels[index];
    u32 r = (c & 0xf800) >> 8;
    u32 g = (c & 0x7e0) >> 3;
    u32 b = (c << 27) >> 24;
    return (r * 79 + g * 152 + b * 30 + 0x80) >> 8;
}
