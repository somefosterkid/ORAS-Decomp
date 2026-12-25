//@flags: fpreg
//! DllBattle:0x0003B9B0 sub_DllBattle_0003B9B0
#include "types.h"
#include "Vec3.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

static __forceinline void Add(Vec3 *a, const Vec3 *b) {
    a->x += b->x;
    a->y += b->y;
    a->z += b->z;
}
extern "C" void sub_DllBattle_0003B9B0(Unk_DllBattle_vtable_000E57E0 *self, Vec3 * out, s32 side) {
    s32 count = 0;
    out->x = 0.0f;
    out->y = 0.0f;
    out->z = 0.0f;
    for (s32 i = 0; i < self->field_2C8; i++) {
        u8 who = i;
        if (self->vf71(who) == side) {
            Vec3 pos;
            s32 rot;
            pos.x = 0.0f;
            pos.y = 0.0f;
            pos.z = 0.0f;
            self->vf78(who, &pos, &rot);
            count++;
            Add(out, &pos);
        }
    }
    if (count > 1) {
        f32 x = out->x;
        f32 y = out->y;
        f32 z = out->z;
        out->x = x / count;
        out->y = y / count;
        out->z = z / count;
    }
}
