#include "types.h"

// luma of the RGB565 texel at index idx: (79 r + 152 g + 30 b + 128) >> 8, channels widened to 8 bits
//! DllKawaigari:0x0000B180 f_DllKawaigari_0000B180
u32 f_DllKawaigari_0000B180(const u16* texels, u32 idx) {
    u32 c = texels[idx];
    u32 r = (c & 0xF800) >> 8;
    u32 g = (c & 0x7E0) >> 3;
    u32 b = (c << 27) >> 24;
    return (r * 79 + g * 152 + b * 30 + 128) >> 8;
}
