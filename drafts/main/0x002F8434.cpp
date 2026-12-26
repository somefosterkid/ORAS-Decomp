//@flags: fpreg
//! 0x002F8434 sub_main_002F8434
#include "types.h"
#include "MathTypes.h"
#include "main/SceneShaderParams.h"
#include "main/gfx_CommandCursor.h"

// float16 of a light vector: infinity without the sign when the exponent does not fit
static __forceinline u32 Value2(u32 bits_1_1) { u32 r = bits_1_1 & 0x80000000; return r; }
static __forceinline u32 Value1(s32 bits_1) { u32 r = Value2(bits_1); return r; }
static __forceinline u16 LightFloat16(f32 x) {
    u32 bits = SceneParam::FloatBits(x);
    s32 exponent;
    u32 bits_in = bits;
    u32 value = Value1(bits_in);
    u32 biased = (bits_in << 1) >> 24;
u32 mantissa = (bits_in << 9) >> 9;
    if (value) {
        value = 0x8000;
    }
    bool fits = true;
    exponent = bits_in & 0x7fffffff;
    if (exponent == 0) {
        mantissa >>= 13;
        exponent = 0;
    } else {
        exponent = biased - 0x70;
        mantissa >>= 13;
        if (exponent < 0) {
            fits = false;
        } else if (exponent > 0x1f) {
            value = 0x7c00;
            fits = false;
        }
    }
    if (fits) {
        value = mantissa | value | (exponent & 0x1f) << 10;
    }
    return value;
}

// the light's position registers (0x144, 0x145 and 0x10 further per light): x, y and z as float16
extern "C" void sub_main_002F8434(u32 light, const Vec3 *position)
{
    u32 header = 0x801F0144;
    u32 header_in = header;
    u32 words[4] = { LightFloat16(position->x) | LightFloat16(position->y) << 16, header_in + light * 0x10, LightFloat16(position->z), 0 };
    u32 *cmd = data_0061E0BC;
    cmd[0] = words[0];
    cmd[1] = words[1];
    cmd[2] = words[2];
    cmd[3] = words[3];
    data_0061E0BC = cmd + 4;
}
