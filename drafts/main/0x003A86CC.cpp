//@flags: fpreg
//! 0x003A86CC sub_main_003A86CC
#include "types.h"
#include "Vec3.h"
#include <math.h>
extern "C" void sub_main_003A8C24(u8 *self, f32 a, f32 b);
extern "C" void sub_main_004CF8CC(u8 *self, Vec3 *in, Vec3 *out);
extern f32 data_005A4300[];
static __forceinline void Sub(Vec3 *o, const Vec3 *a, const Vec3 *b) { f32 x = a->x - b->x, y = a->y - b->y, z = a->z - b->z; o->x = x; o->y = y; o->z = z; }
static __forceinline void GetT(Vec3 *o, const f32 *m) { o->x = m[3]; o->y = m[7]; o->z = m[11]; }
extern "C" void sub_main_003A86CC(u8 *self, const Vec3 *pos) {
    Vec3 local;
    Vec3 d;
    const f32 *m = (const f32 *)self;
    Vec3 t;
    t.x = m[3];
    t.y = m[7];
    t.z = m[11];
    Sub(&d, pos, &t);
    Vec3 * arg1_1 = &local;
    sub_main_004CF8CC(self, arg1_1, &d);
    f32 x = local.x;
    f32 z = local.z;
    f32 len = x * x + z * z;
    f32 arg2_0 = len;
    if (!(fabsf(arg2_0) > data_005A4300[4])) {
        return;
    }
    {
        f32 root = sqrtf(len);
        f32 inv = 1.0f / root;
        sub_main_003A8C24(self, -(z * inv), x * inv);
    }
}
