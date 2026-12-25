//@flags: fpreg
//! DllField:0x000A7A84 sub_DllField_000A7A84
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_this_0001B350.h"
#include "DllField/sub_DllField_00000C60.h"
#include "DllField/sub_DllField_00000C68.h"
#include "DllField/sub_DllField_00000C70.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00003F98.h"

static __forceinline void Clear(Unk_DllField_this_0001B350 *o) { o->m_40 = 0.0f; o->m_44 = 0.0f; o->m_48 = 0.0f; }
extern "C" void sub_DllField_000A7A84(Unk_DllField_this_0001B350 *self, s32 arg1, s8 arg2) {
    s8 arg2_c = arg2;
    u8 temp_r0;

    temp_r0 = self->m_24;
    switch (temp_r0) {                              /* irregular */
    case 12:
        self->m_38 = 0;
        self->m_3C = 0;
        break;
    case 1:
        sub_DllField_00000C68(self->m_C, const_cast<Vec3 *>(&static_cast<const Vec3 &>(Vec3Init(0.0f, 0.0f, 0.0f))));
        sub_DllField_00000C70(self->m_C, const_cast<Vec3 *>(&static_cast<const Vec3 &>(Vec3Init(0.0f, 0.0f, 0.0f))));
        break;
    case 2:
        sub_DllField_00003F98(self->m_C, 3);
        self->m_50 = 0;
        break;
    }
    sub_DllField_00000C60(self->m_C);
    sub_DllField_00001F00(self->m_C, arg1);
    self->m_14 = (u8) arg2_c;
    sub_DllField_00000C68(self->m_C, const_cast<Vec3 *>(&static_cast<const Vec3 &>(Vec3Init(0.0f, 0.0f, 0.0f))));
    sub_DllField_00000C70(self->m_C, const_cast<Vec3 *>(&static_cast<const Vec3 &>(Vec3Init(0.0f, 0.0f, 0.0f))));
    Clear(self);
    self->m_4C = 0xF;
}
