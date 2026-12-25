//@flags: fpreg
//! DllField:0x000DA31C sub_DllField_000DA31C
#include "types.h"
#include "DllField/FieldStickCommand.h"

extern "C" s32 sub_DllField_000DA31C(FieldStickCommand *self, s32) {
    u32 count = self->m_inputs.GetCount();
    if (count < 3) {
        return 0;
    }
    FieldStickInput prev = self->m_inputs[0];
    s32 turn = 0;
    for (u32 i = 1; i < count; i++) {
        FieldStickInput cur = self->m_inputs[i];
        s32 step = sub_DllField_00000CE0(prev.m_dir, cur.m_dir);
        if (static_cast<u32>(step + 3) >= 4 || cur.m_tilt < 0x80) {
            turn = 0;
        } else {
            turn += step;
            if (turn <= -8) {
                return 1;
            }
        }
        prev = cur;
    }
    return 0;
}
