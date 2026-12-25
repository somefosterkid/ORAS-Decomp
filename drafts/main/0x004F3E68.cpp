//! 0x004F3E68 sub_main_004F3E68
#include "types.h"
#include "Pawn/amx.h"
#include "Pawn/amx_libm.h"

extern "C" f32 sub_main_004F3E68(f32 x)
{
    cell bits = amx_ftoc(x);
    u32 ex = ((u32)bits << 1) >> 24;
    s32 e = (s32)ex - 0x7F;
    if (e >= 0x17) {
        return x;
    }
    if (e < 0) {
        if (x + 1e30f > 0.0f) {
            if (bits < 0) {
                bits = (cell)0x80000000U;
            } else if (bits != 0) {
                bits = 0x3F800000;
            }
        }
    } else {
        u32 frac = 0x7FFFFFU >> e;
        if (((u32)bits & frac) == 0) {
            return x;
        }
        if (x + 1e30f > 0.0f) {
            if (bits > 0) {
                bits += 0x800000 >> e;
            }
            bits &= ~frac;
        }
    }
    return amx_ctof(bits);
}
