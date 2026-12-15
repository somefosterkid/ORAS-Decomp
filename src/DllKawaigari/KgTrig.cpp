#include "types.h"

extern "C" const s32 data_DllKawaigari_000E00B8[];

//! DllKawaigari:0x0000CFC8 f_DllKawaigari_0000CFC8
s32 f_DllKawaigari_0000CFC8(s32 deg, s32 *outA, s32 *outB) {
    if (outA == 0 || outB == 0) {
        return -24;
    }
    s32 sign;
    if (deg < 0) {
        sign = -1;
        deg = (-deg) % 360;
    } else {
        sign = 1;
        deg = deg % 360;
    }
    if (deg < 90) {
        s32 tmp = deg;
        *outA = data_DllKawaigari_000E00B8[tmp] * sign;
        *outB = data_DllKawaigari_000E00B8[90 - deg];
    } else if (deg < 180) {
        *outA = data_DllKawaigari_000E00B8[180 - deg] * sign;
        *outB = -data_DllKawaigari_000E00B8[deg - 90];
    } else if (deg < 270) {
        *outA = -(data_DllKawaigari_000E00B8[deg - 180] * sign);
        *outB = -data_DllKawaigari_000E00B8[270 - deg];
    } else {
        *outA = -(data_DllKawaigari_000E00B8[360 - deg] * sign);
        *outB = data_DllKawaigari_000E00B8[deg - 270];
    }
    return 0;
}
