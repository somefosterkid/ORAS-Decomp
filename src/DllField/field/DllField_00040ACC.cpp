//! DllField:0x00040ACC sub_DllField_00040ACC
#include "types.h"
#include "DllField/FieldEventState.h"
#include "Vec3.h"
#include "DllField/sub_DllField_00000C68.h"
#include "DllField/sub_DllField_00000C70.h"
#include "DllField/sub_DllField_00000D10.h"
#include "DllField/FieldSlide.h"
#include "DllField/sub_DllField_00001F00.h"

extern "C" s32 sub_DllField_00040ACC(FieldEventState *self) {
    Vec3 vec3;

    sub_DllField_00000D10(self->m_0, &vec3);
    sub_DllField_00001F98(self->m_0, &vec3);
    sub_DllField_00000C68(self->m_0, &(Vec3Init(0.0f, 0.0f, 0.0f)));
    sub_DllField_00000C70(self->m_0, &(Vec3Init(0.0f, 0.0f, 0.0f)));
    sub_DllField_00001F00(self->m_0, 0x54);
    if ((s32) (self->m_c + 1) >= 0) {
        self->m_c = (s32) (self->m_c + 1);
    }
    return 1;
}
