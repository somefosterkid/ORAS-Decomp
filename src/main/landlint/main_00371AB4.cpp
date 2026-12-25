//! 0x00371AB4 sub_main_00371AB4
#include "types.h"
#include "main/Unk_main_00386D78.h"

extern "C" void sub_main_00371AB4(Unk_Colour_00386D78 *out, const u32 *packed)
{
    const u32 *packed2 = packed;  // needed for the match
    int c0, c1, c2, c3;
    {  // needed for the match
        u32 v = *packed2;
        c0 = (u8)v;
        c1 = (u8)(v >> 8);
        c2 = (u8)(v >> 0x10);
        c3 = (u8)(v >> 0x18);
    }
    float f2 = c2;  // needed for the match
    float f3 = c3;  // needed for the match
    float f0 = c0;  // needed for the match
    float f1 = c1;  // needed for the match
    out->z = f2 * 0.003921569;
    out->w = f3 * 0.003921569;
    out->x = f0 * 0.003921569;
    out->y = f1 * 0.003921569;
}
