//! DllTitle:0x00009A14 sub_DllTitle_00009A14
#include "DllTitle/MovieDeblock.h"

// vertical edges, strong filter in place
extern "C" void sub_DllTitle_00009A14(MovieDeblockArgs *args) {
    enum { kPitch = 0x200, kRow = kPitch / 8 };
    u32 alpha = MovieSplat8(args->alpha);
    u32 beta = MovieSplat8(args->beta);
    s32 width = args->width - 32;
    s32 rows = args->height;
    MovieSpan *x = (MovieSpan *)args->plane;
    if (width == 0) {
        do {
            __pld(x + 4);
            MovieColsStrong<kPitch>(x, alpha, beta);
            __pld(x + kRow + 4);
            MovieColsStrong<kPitch>(x + 1, alpha, beta);
            __pld(x + 2 * kRow + 4);
            MovieColsStrong<kPitch>(x + 2, alpha, beta);
            x += 4 * kRow;
            rows -= 4;
        } while (rows != 0);
    } else {
        s32 left = width;
        do {
            do {
                __pld(x + 4);
                MovieColsStrong<kPitch>(x, alpha, beta);
                __pld(x + kRow + 4);
                MovieColsStrong<kPitch>(x + 1, alpha, beta);
                __pld(x + 2 * kRow + 4);
                MovieColsStrong<kPitch>(x + 2, alpha, beta);
                __pld(x + 3 * kRow + 8);
                MovieColsStrong<kPitch>(x + 3, alpha, beta);
                x += 4;
                left -= 32;
            } while (left > 0);
            left += 24;
            do {
                MovieColsStrong<kPitch>(x, alpha, beta);
                x += 1;
                left -= 8;
            } while (left > 0);
            x += 4 * kRow - 3;
            rows -= 4;
            if (rows != 0) {
                x -= width >> 3;
                left = width;
            }
        } while (rows != 0);
    }
}
