//@flags: fpreg
//! 0x001F9794 _Z12sub_001F9794PjjPK4Vec4i
#include "types.h"
#include "MathTypes.h"

u32 *sub_001F9794(u32 *command, u32 reg, const Vec4 *rows, s32 count)
{
    *command++ = reg | 0x80000000;
    *command++ = 0x000F02C0;
    *(f32 *)command++ = rows[0].w;
    *command++ = 0x000F02C1 | ((count * 4 - 1) << 20);
    *(f32 *)command++ = rows[0].z;
    *(f32 *)command++ = rows[0].y;
    *(f32 *)command++ = rows[0].x;
    f32 *out = (f32 *)command;
    for (s32 i = 0; i < count - 1; i++) {
            out[0] = rows[i + 1].w;
            out[1] = rows[i + 1].z;
            out[2] = rows[i + 1].y;
            out[3] = rows[i + 1].x;
        out += 4;
    }
    command = (u32 *)out;
    *command++ = 0;
    return command;
}
