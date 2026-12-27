//@flags: fpreg
//! DllField:0x00087B28 sub_DllField_00087B28
#include <math.h>
#include "types.h"
#include "DllField/Unk_DllField_this_0002C75C.h"

extern "C" f32 sub_DllField_00000FD0(f32 value, f32 from, f32 to);
extern f32 data_005A573C;

extern "C" f32 sub_DllField_00087B28(Unk_DllField_this_0002C75C *self, u32 type, f32 *pos, s32 minZ, s32 maxZ, s32 minX, s32 maxX, s32 rate)
{
    f32 dz_in;
    f32 halfZ;
    rate = rate;
    s32 h6 = minZ;
    f32 result = 1.0f;
    s32 minX_l = minX;
    switch ((u8)type) {
    case 0:
        break;
    case 1:
    case 5:
    case 6:
        s32 h9 = minX_l;
        return sub_DllField_00000FD0(pos[0], (f32)h9 + 0.5f, (f32)maxX + 0.5f);
    case 2:
    case 3:
    case 4:
        return sub_DllField_00000FD0(pos[1], (f32)h6 + 0.5f, (f32)maxZ + 0.5f);
    case 7:
        f32 h3 = (f32)minX_l;
        f32 h4 = (f32)maxX;
        {
            f32 halfX = (h4 + 1.0f - h3) * 0.5f;
            f32 h1 = (f32)minZ;
            f32 h0 = (f32)maxZ;
            f32 h8 = pos[0] - (h3 + halfX);
            halfZ = (h0 + 1.0f - h1) * 0.5f;
            f32 dz = pos[1] - (h1 + halfZ);
            dz_in = dz;
            dz = h8;
            f32 absX = fabsf(dz);
            h0 = fabsf(dz_in);
            {
                h1 = sqrtf(dz * dz + dz_in * dz_in);
                f32 edge = data_005A573C;
                if (absX > 20.0f * 0.0001f) {
                    f32 h5 = halfX * h1 / absX;
                    edge = h5;
                }
                if (h0 > 20.0f * 0.0001f) {
                    f32 edgeZ = halfZ * h1 / h0;
                    if (edge > edgeZ) {
                        edge = edgeZ;
                    }
                }
                if (edge != data_005A573C) {
                    f32 h2 = (f32)rate * (1.0f / 65535.0f);
                    f32 h7 = edge;
                    f32 h10 = h2;
                    result = 1.0f - sub_DllField_00000FD0(h1, h7 * (h10), h7);
                }
            }
            break;
        }
    }
    return result;
}
