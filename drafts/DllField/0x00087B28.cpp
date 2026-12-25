//@flags: fpreg
//! DllField:0x00087B28 sub_DllField_00087B28
#include <math.h>
#include "types.h"
#include "DllField/Unk_DllField_this_0002C75C.h"

extern "C" f32 sub_DllField_00000FD0(f32 value, f32 from, f32 to);
extern f32 data_005A573C;

extern "C" f32 sub_DllField_00087B28(Unk_DllField_this_0002C75C *self, u32 type, f32 *pos, s32 minZ, s32 maxZ, s32 minX, s32 maxX, s32 rate)
{
    f32 halfZ;
  s32 minX_l = minX;
  s32 rate_l = rate;
    f32 result = 1.0f;
    switch ((u8)type) {
    case 0:
        break;
    case 1:
    case 5:
    case 6:
        return sub_DllField_00000FD0(pos[0], (f32)minX_l + 0.5f, (f32)maxX + 0.5f);
    case 2:
    case 3:
    case 4:
        return sub_DllField_00000FD0(pos[1], (f32)minZ + 0.5f, (f32)maxZ + 0.5f);
    case 7:
        {
            f32 halfX = ((f32)maxX + 1.0f - (f32)minX_l) * 0.5f;
            halfZ = ((f32)maxZ + 1.0f - (f32)minZ) * 0.5f;
            f32 dz = pos[1] - ((f32)minZ + halfZ);
            f32 dz_in = dz;
            f32 dx = pos[0] - (halfX + (f32)minX_l);
            f32 absX = fabsf(dx);
            f32 absZ = fabsf(dz_in);
            {
                f32 length = sqrtf(dx * dx + dz_in * dz_in);
                f32 edge = data_005A573C;
                if (absX > 20.0f * 0.0001f) {
                    edge = halfX * length / absX;
                }
                if (absZ > 20.0f * 0.0001f) {
                    f32 edgeZ = halfZ * length / absZ;
                    if (edge > edgeZ) {
                        edge = edgeZ;
                    }
                }
                if (edge != data_005A573C) {
                    result = 1.0f - sub_DllField_00000FD0(length, edge * ((f32)rate_l * (1.0f / 65535.0f)), edge);
                }
            }
            break;
        }
    }
    return result;
}
