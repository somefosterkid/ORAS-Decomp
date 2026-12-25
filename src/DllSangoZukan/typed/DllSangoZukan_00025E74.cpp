//! DllSangoZukan:0x00025E74 sub_DllSangoZukan_00025E74
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00031044.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000BD0.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000308.h"

extern "C" s32 sub_DllSangoZukan_00025E74(Unk_DllSangoZukan_vtable_00031044 *self) {
    Vec4 vec4;
    sub_DllSangoZukan_00000BD0(&self->m_30);
    if (self->m_2c != 0) {
        delete self->m_2c;
        self->m_2c = 0;
    }
    if (self->m_28 != 0) {
        delete self->m_28;
        self->m_28 = 0;
    }
    self->m_24 = 0;
    self->m_20 = 0;
    vec4.x = 0.0f;
    vec4.y = 0.0f;
    vec4.z = 0.0f;
    vec4.w = 1.0f;
    sub_DllSangoZukan_00000308(2, &vec4);
    return 1;
}
