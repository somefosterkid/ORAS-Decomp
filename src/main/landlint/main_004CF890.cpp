//! 0x004CF890 sub_main_004CF890
#include "types.h"
#include "Vec3.h"
#include "Mtx33.h"
extern "C" void sub_main_004CF8CC(f32 (*)[4], s32, Vec3 *);
static inline void Trans(Vec3 *o, f32 (*m)[4]) { f32 x = m[0][3], y = m[1][3], z = m[2][3]; o->x = x; o->y = y; o->z = z; }
static inline void Sub(Vec3 *o, const Vec3 *a, const Vec3 *b) { f32 x = a->x - b->x, y = a->y - b->y, z = a->z - b->z; o->x = x; o->y = y; o->z = z; }
extern "C" void sub_main_004CF890(f32 (*m)[4], s32 arg1, const Vec3 *v) {
    const Vec3* v_c11;
    Vec3 t;
    Trans(&t, m);
    Vec3 r;
    v_c11 = v;
    Sub(&r, v_c11, &t);
    sub_main_004CF8CC(m, arg1, &r);
}
