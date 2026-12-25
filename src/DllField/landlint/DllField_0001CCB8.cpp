//! DllField:0x0001CCB8 sub_DllField_0001CCB8
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107358.h"

extern "C" s32 sub_DllField_0001CCB8(Unk_DllField_vtable_00107358 *self, u32 a, f32 x, f32 y)
{
    Vec4 pos;
    Vec4 out;
    s32 r = self->m_4->vf3(&pos, &self->m_c, a, &out, 0, 0, 0, 0, y, x);
    if (r) {
        self->m_10 = pos;
    }
    return r;
}
