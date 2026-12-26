//~ 0x002F3B3C sub_main_002F3B3C
#include "types.h"


static inline s32 Bpp(s32 f) { s32 k = 1; switch (f) { case 0x1406: k = 4; } return k; }
extern "C" s32 sub_main_002F3B3C(s32 fmt, s32 a, s32 b, s32 c) {
    b += 8;
    s32 t = Bpp(fmt);
    t *= b * a;
    return t + (((((c + 0x1F) & ~0x1F) + t + 0x1F) & ~0x1F) + t);
}
