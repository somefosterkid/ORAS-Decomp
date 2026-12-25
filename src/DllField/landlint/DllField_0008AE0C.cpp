//! DllField:0x0008AE0C sub_DllField_0008AE0C
#include "types.h"
#include "DllField/Unk_DllField_this_0008AE0C.h"
#include "DllField/sub_DllField_00084514.h"
#include "DllField/sub_DllField_00001E90.h"

extern "C" void sub_DllField_0008AE0C(Unk_DllField_this_0008AE0C *self, s32 motion, s32 force, s8 variant) {
    Unk_DllField_MotionState &state = self->m_100;  // needed for the match
    if (state.m_cc == 0) {
        return;
    }
    u16 current = self->m_4a;
    if (current == motion && force == 0 && state.m_cd == variant) {
        return;
    }
    f32 blend = sub_DllField_00084514(&self->m_100.m_b8, current, motion);
    self->vf6(motion);
    self->m_100.m_28 = blend;
    sub_DllField_00001E90(self, 0.0f);
    self->m_100.m_cd = variant;
}
