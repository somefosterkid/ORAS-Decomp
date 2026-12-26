//@flags: fpreg
//! 0x00470E2C sub_main_00470E2C
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_00475794.h"
extern "C" void sub_main_00139854(void *, Vec3 *);
extern "C" void sub_main_00488384(void *, Vec4 *);
extern "C" void sub_main_00470E2C(Unk_00475794 *self, const Vec3 *dir)
{
    if (self->m_1E8 != 0) {
        Vec3 v = *dir;
        v.x = -v.x;
        v.y = -v.y;
        v.z = -v.z;
        sub_main_00139854(self->m_1E8, &v);
    }
    if (self->m_1D4 != 0) {
        Vec4 t = Vec4Init(dir->x, dir->y, dir->z, 0.0f);
        Vec4 w = t;
        Vec4* a_97 = &w;
        sub_main_00488384(self->m_1D4, a_97);
    }
}
