//! DllKawaigari:0x00004C90 sub_DllKawaigari_00004C90
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_Smooth_0000561C.h"

static inline u32 Pixel(const u8 *image, s32 width, s32 x, s32 y) {
    return image[y * width + x];
}

// Fills the four half-size copies of the source picture: every pixel is the mean of a 2x2 block of the level above.
extern "C" s32 sub_DllKawaigari_00004C90(Unk_DllKawaigari_Smooth *self, s32 width, s32 height) {
  s32 width_l = width;
  s32 height_l = height;
    s32 level = 0;
    u8 *levels[5];
    levels[0] = self->m_0;
    levels[1] = self->m_half;
    levels[2] = self->m_quarter;
    levels[3] = self->m_eighth;
    levels[4] = self->m_sixteenth;
    s32 halfW = width_l >> 1;
    s32 halfH = height_l >> 1;
    for (; level < 4; level++) {
        s32 pos = 0;
        for (s32 y = 0; y < halfH; y++) {
            for (s32 x = 0; x < halfW; x++) {
                const u8 *src = levels[level];
                levels[level + 1][pos + x] = (Pixel(src, width_l, x * 2, y * 2 + 1) + Pixel(src, width_l, x * 2 + 1, y * 2 + 1) + (Pixel(src, width_l, x * 2, y * 2) + Pixel(src, width_l, x * 2 + 1, y * 2))) >> 2;
            }
            pos += halfW;
        }
        width_l = halfW;
        halfW >>= 1;
        halfH >>= 1;
    }
    return 0;
}
