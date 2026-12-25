//@flags: fpreg
//! DllField:0x00049C94 sub_DllField_00049C94
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/sub_DllField_00000D10.h"
#include "DllField/sub_DllField_00001D20.h"
#include "DllField/sub_DllField_000811E0.h"
#include "DllField/sub_DllField_00000BE0.h"
#include "DllField/sub_DllField_00002210.h"
#include "DllField/sub_DllField_00002218.h"
#include "proto/sub_DllField_00001D68.h"

extern "C" void sub_DllField_00049C94(FieldEventState *self, u32 key, u16 a, u16 b, u16 c) {
    Vec3 from;
    Vec3 to;
    FieldEventJumpStep *step = &self->m_jump;
    step->m_1c = a;
    step->m_1e = 0;
    step->m_20 = b;
    step->m_22 = c;
    sub_DllField_00000D10(self->m_0, &from);
    sub_DllField_00001D20(key, &to);
    sub_DllField_000811E0(&from, &to, &step->m_angle, &step->m_axis);
    step->m_pos = from;
    step->m_attr = *sub_DllField_00000BE0(static_cast<FieldMoveActor *>(self->m_0));
    sub_DllField_00002210(self->m_0, key);
    sub_DllField_00002218(self->m_0, key);
    sub_DllField_00001D68(self->m_0, 0x20);
    if (self->m_c + 1 >= 0) {
        self->m_c++;
    }
}
