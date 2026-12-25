//@flags: fpreg
//! DllSkyTrip:0x00006D14 sub_DllSkyTrip_00006D14
#include "types.h"

extern "C" f32 data_DllSkyTrip_00011410[8];
extern "C" s32 sub_DllSkyTrip_000057FC(f32 *outX, f32 *outY, f32 x, f32 y, f32 cornerX, f32 cornerY);

extern "C" s32 sub_DllSkyTrip_00006D14(s32 unused, f32 *outX, f32 *outY, f32 x, f32 y) {
  f32 *outX_c = outX;
  f32 * outX_l = outX_c;
  f32 * outY_l = outY;
    f32 minX = data_DllSkyTrip_00011410[4];
    f32 minY = data_DllSkyTrip_00011410[6];
    f32 maxY = data_DllSkyTrip_00011410[7];

    if (x < minX) {
        *outX_l = minX;
        if (y < minY) {
            *outY_l = minY;
            return 5;
        }
        if (y > maxY) {
            *outY_l = maxY;
            return 6;
        }
        return 1;
    }
    f32 maxX = data_DllSkyTrip_00011410[5];
    if (x > maxX) {
        *outX_l = data_DllSkyTrip_00011410[5];
        if (y < minY) {
            *outY_l = minY;
            return 7;
        }
        if (y > maxY) {
            *outY_l = maxY;
            return 8;
        }
        return 2;
    }
    if (y < minY) {
        *outY_l = minY;
        return 3;
    }
    if (y > maxY) {
        *outY_l = maxY;
        return 4;
    }

    {
        f32 cornerX = minX + 3000.0f;
        f32 cornerY = minY + 3000.0f;
        if (x < cornerX && y < cornerY) {
            if (sub_DllSkyTrip_000057FC(outX_l, outY_l, x, y, cornerX, cornerY) == 0) {
                return 5;
            }
        }
    }
    {
        f32 cornerX = data_DllSkyTrip_00011410[4] + 3000.0f;
        f32 cornerY = data_DllSkyTrip_00011410[7] - 3000.0f;
        if (cornerX > x && y > cornerY) {
            if (sub_DllSkyTrip_000057FC(outX_l, outY_l, x, y, cornerX, cornerY) == 0) {
                return 6;
            }
        }
    }
    {
        f32 cornerX = data_DllSkyTrip_00011410[5] - 3000.0f;
        f32 cornerY = data_DllSkyTrip_00011410[6] + 3000.0f;
        if (x > cornerX && y < cornerY) {
            if (sub_DllSkyTrip_000057FC(outX_l, outY_l, x, y, cornerX, cornerY) == 0) {
                return 7;
            }
        }
    }
    {
        f32 cornerX = data_DllSkyTrip_00011410[5] - 3000.0f;
        f32 cornerY = data_DllSkyTrip_00011410[7] - 3000.0f;
        if (x > cornerX && y > cornerY) {
            if (sub_DllSkyTrip_000057FC(outX_l, outY_l, x, y, cornerX, cornerY) == 0) {
                return 8;
            }
        }
    }
    return 0;
}
