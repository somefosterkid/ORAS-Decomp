//@flags: fpreg
//! DllField:0x000A33E4 sub_DllField_000A33E4
#include "types.h"
#include "Vec3.h"

#include "DllField/Unk_DllField_Shrink.h"
#include "DllField/FieldSlide.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00003F98.h"

extern "C" s32 sub_DllField_000A33E4(Unk_DllField_Shrink *self)
{
    Vec3 scale;
    if (self->m_frame >= 15) {
        scale.x = 0.0f;
        scale.y = 0.0f;
        scale.z = 0.0f;
    } else if (self->m_frame >= 7) {
        scale.x = self->m_scale.x * 0.5f;
        scale.y = self->m_scale.y * 0.5f;
        scale.z = self->m_scale.z * 0.5f;
    } else {
        scale.x = self->m_scale.x;
        scale.y = self->m_scale.y;
        scale.z = self->m_scale.z;
    }
    sub_DllField_00000C68(self->m_actor, &scale);
    scale.x = 0.0f;
    scale.y = 0.0f;
    scale.z = 0.0f;
    sub_DllField_00000C70(self->m_actor, &scale);
    sub_DllField_00003F98(self->m_actor, 1);
    sub_DllField_00001F00(self->m_actor, 0);
    return 1;
}
