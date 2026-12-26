//@flags: fpreg
//! DllBattle:0x0002CCD0 sub_DllBattle_0002CCD0
#include "types.h"
#include "MathTypes.h"
#include "DllBattle/Btl_AreaCheck.h"
extern "C" int sub_DllBattle_00000AE8(Btl_AreaModel *, Btl_AreaBox *);
extern "C" void sub_DllBattle_00000AF0(Btl_AreaShape *, Btl_AreaBox *);

extern "C" bool sub_DllBattle_0002CCD0(Btl_AreaOwner *self, const Vec3 *pt, f32 margin) {
    Btl_AreaBox box;
    f32 loz;
    f32 loy;
    box.Clear();
    if (!sub_DllBattle_00000AE8(self->m_164, &box)) {
        sub_DllBattle_00000AF0(self->m_164->m_1d4, &box);
    }
    if (margin != 0.0f) {
        box.Expand(margin);
    }
    if (self->m_b8->IsMirrored((u8)self->m_bc)) {
        box.Mirror();
    }
    const Vec3 *pos = self->GetPos();
    loy = box.m_min.y + pos->y;
    f32 hiz = box.m_max.z + pos->z;
    loz = box.m_min.z + pos->z;
    f32 hix = box.m_max.x + pos->x;
    f32 hiy = box.m_max.y + pos->y;
    f32 lox = box.m_min.x + pos->x;
    f32 ax = pt->x - lox;
    f32 ay = pt->y - loy;
    f32 by = hiy - pt->y;
    f32 az = pt->z - loz;
    f32 bz = hiz - pt->z;
    f32 bx = hix - pt->x;
    f32 dx = ax < bx ? ax : bx;
    f32 dz = az < bz ? az : bz;
    f32 dy = ay < by ? ay : by;
    return dx >= 0.0f && dy >= 0.0f && dz >= 0.0f;
}
