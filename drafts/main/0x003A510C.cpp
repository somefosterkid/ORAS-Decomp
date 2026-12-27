//! 0x003A510C sub_main_003A510C
//@flags: fpregNoai
#include "types.h"
#include "Vec3.h"
#include "nw_gfx_SceneContext.h"
extern "C" void sub_main_001276B8(void *dst, const Mtx34 *m);
static __forceinline void Add(Vec3 *r, const Vec3 *a, const Vec3 *b)
{
    f32 x = a->x + b->x;
    f32 y = a->y + b->y;
    f32 z = a->z + b->z;
    r->x = x;
    r->y = y;
    r->z = z;
}
extern "C" void sub_main_003A510C(u8 *self, const Vec3 *pos, const Vec3 *up, const Vec3 *dir)
{
    Mtx34 m;
    Vec3 target;
    Add(&target, pos, dir);
    sub_main_001483DC(&m, pos, up, &target);
    sub_main_001276B8(self + 0x69C, &m);
}
