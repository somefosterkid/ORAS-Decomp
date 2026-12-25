//! DllField:0x0008E5B0 sub_DllField_0008E5B0
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_vtable_0010A848.h"
#include "DllField/sub_DllField_00000C30.h"
#include "DllField/FieldSlide.h"
#include "DllField/sub_DllField_00003F90.h"

static inline void setPos(Unk_DllField_vtable_0010A848 *p, const Vec3 &v) { static_cast<Vec3 &>(p->m_a0) = v; }

extern "C" void sub_DllField_0008E5B0(Unk_DllField_vtable_0010A848 *self, Vec3 *dir, s32 flag) {
    Mtx33f mtx;
    Vec3 local;
    Vec3 first;
    self->m_96 = sub_DllField_00000C30(self->m_c);
    sub_DllField_00003F90(self->m_c, &mtx);
    sub_DllField_00000B80(&first, &mtx, sub_DllField_00000B78(self->m_96));
    self->m_97 = sub_DllField_00000B88(&first);
    sub_DllField_0008FA40(&mtx, &mtx);
    sub_DllField_00000B80(&local, &mtx, dir);
    self->m_98 = sub_DllField_00000B88(&local);
    sub_DllField_000038B8(self->m_c, &mtx);
    sub_DllField_0008FA40(&mtx, &mtx);
    sub_DllField_00000B80(&local, &mtx, dir);
    setPos(self, local);
    u8 bits = self->m_ac & ~0xF;
    if (flag != 0) {
        bits |= 1;
    }
    self->m_ac = bits;
}
