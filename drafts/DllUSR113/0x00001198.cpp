//@flags: fpreg
//! DllUSR113:0x00001198 sub_DllUSR113_00001198
#include "types.h"
#include "DllUSR113/Unk_DllUSR113_vtable_00002060.h"
static __forceinline void ToCell(Vec3 v, s32 *x, s32 *z)
{
    f32 fz = v.z * (1.0f / 18.0f);
    f32 fx = v.x * (1.0f / 18.0f);
    *x = (s32)fx;
    *z = (s32)fz;
}
extern "C" s32 sub_DllUSR113_00001198(Unk_DllUSR113_vtable_00002060 *self, const Vec3 *pos) {
    Unk_DllUSR113_vtable_00002060 *self_c = self;
    s32 x;
    s32 z;
    s32 i;
    s32 spotX;
    s32 spotZ;
    Unk_DllUSR113_vtable_00002060 *self_l = self_c;
    ToCell(*pos, &x, &z);
    for (i = 0; i < self_l->m_2c; i++) {
        ToCell(self_l->m_30[i], &spotX, &spotZ);
        if (x == spotX && z == spotZ) {
            return i;
        }
    }
    return -1;
}
