//! 0x004D6718 sub_main_004D6718
#include "types.h"
#include "Vec3.h"
#include "proto/sub_00126174.h"

extern "C" f32 sub_main_003D4184(f32 v);
extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" const f32 data_00581DB0[];

static __forceinline void RotateXZ(f32 *x, f32 *z, const Vec3 &v, f32 angle) {
    f32 s;
    f32 c;
    f32 *s_at = &s;
    sub_main_00164584(s_at, &c, angle * 40.743664f);
    const f32 ns = -s;
    *x = s * v.z + c * v.x;
    *z = -s * v.x + c * v.z;
}

extern "C" void sub_main_004D6718(void *unused, f32 *w, f32 *z, u32 from, u32 to, f32 wv, f32 zv) {
    if (to >= 8 || from >= 8) {
        if (to >= 8) {
            sub_00126174(0, 0, 0);
        }
        if (from >= 8) {
            sub_00126174(0, 0, 0);
        }
        *z = 0.0f;
        *w = 0.0f;
        return;
    }
    f32 dz = sub_main_003D4184(zv);
    f32 dw = sub_main_003D4184(wv);
    if (to < 4) {
        if (from >= 4) {
            dz *= 0.70710677f;
            dw *= 0.70710677f;
        }
    } else {
        if (from < 4) {
            dz *= 1.4142135f;
            dw *= 1.4142135f;
        }
    }
    f32 angle = data_00581DB0[to] - data_00581DB0[from];
    if (angle == 0.0f) {
        *z = dz;
        *w = dw;
    } else {
        RotateXZ(w, z, Vec3Init(dw, 0.0f, dz), angle);
    }
    *z = sub_main_003D4184(*z);
    *w = sub_main_003D4184(*w);
}
