//@flags: O2
//! DllTitle:0x000045C8 sub_DllTitle_000045C8
#include "DllTitle/MovieDeblock.h"

// horizontal edges, weak filter in place
extern "C" void sub_DllTitle_000045C8(MovieDeblockArgs *args) {
    enum { kPitch = 0x100, kRow = kPitch / 4 };
    s32 width = args->width - 8;
    s32 rows = args->height - 8;
    u32 alpha = args->alpha;
    u32 beta = args->beta;
    u32 *q = args->plane + 8 * kRow;
    alpha |= alpha << 8;
    beta |= beta << 8;
    alpha |= alpha << 16;
    beta |= beta << 16;
    do {
        s32 left = width;
        do {
            __pld(q - 2 * kRow + 8);
            MovieRowsWeak<kPitch>(q, alpha, beta);
            __pld(q - kRow + 8);
            MovieRowsWeak<kPitch>(q + 1, alpha, beta);
            __pld(q + 8);
            MovieRowsWeak<kPitch>(q + 2, alpha, beta);
            __pld(q + kRow + 8);
            MovieRowsWeak<kPitch>(q + 3, alpha, beta);
            q += 4;
            left -= 16;
        } while (left > 0);
        if (left == 0) {
            MovieRowsWeak<kPitch>(q, alpha, beta);
            MovieRowsWeak<kPitch>(q + 1, alpha, beta);
            q += 2;
        }
        q += 8 * kRow - 2;
        rows -= 8;
        if (rows != 0) {
            q -= width >> 2;
        }
    } while (rows != 0);
}
