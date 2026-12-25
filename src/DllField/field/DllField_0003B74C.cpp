//! DllField:0x0003B74C sub_DllField_0003B74C
#include "types.h"
#include "DllField/Unk_DllField_MotionHolder.h"
#include "Unk_main_vtable_005DED60.h"
#include "DllField/sub_DllField_00001E90.h"

extern "C" s32 sub_DllField_0003B74C(Unk_DllField_MotionHolder *self, u32 index, s8 value, f32 speed) {
    s8 value2 = value;
    s32 result = 0;
    if (self->m_1b0 != 0) {
        result = self->m_1b0->vf6(index);
        self->m_1b0->m_128 = speed;
        sub_DllField_00001E90(self->m_1b0, 0.0f);
        self->m_1b5 = value2;
    }
    return result;
}
