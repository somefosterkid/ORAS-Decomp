//@flags: fpreg
//! DllField:0x0004879C sub_DllField_0004879C
#include "types.h"
#include "DllField/FieldEventState.h"
#include "Vec3.h"
#include "DllField/sub_DllField_00001B68.h"

extern "C" f32 data_DllField_000F6F94[];

extern "C" s32 sub_DllField_0004879C(FieldEventState *self) {
    FieldEventMoveStep *step = &self->m_move;
    Vec3 vec3;
    f32 rate;
    u32 index;
    if ((u32)step->m_0 < 9U) {
        index = (u32)((f32)step->m_0 * 0.11111111f * 9.0f);
        if (index >= 9U) {
            rate = 1.0f;
        } else {
            rate = data_DllField_000F6F94[index];
        }
        vec3.Set(0.0f, 0.0f, 0.0f);
        vec3.y = step->m_4[0] * rate;
        sub_DllField_00001B68(self->m_0, &vec3);
        step->m_0++;
        return 2;
    }
    if (self->m_c + 1 >= 0) {
        self->m_c = self->m_c + 1;
    }
    return 1;
}
