//@flags: fpreg
//! DllField:0x000DA46C sub_DllField_000DA46C
#include "types.h"
#include "DllField/FieldStickCommand.h"

extern "C" s32 sub_DllField_000DA46C(FieldStickCommand *self) {
    u32 count = self->m_inputs.GetCount();
    if (count < 16) {
        return 0;
    }
    s32 max = 0;
    s32 min = 0x400;
    for (u32 i = 0; i < count; i++) {
        FieldStickInput input = self->m_inputs[i];
        if (input.m_tilt < 200 || input.m_tilt > 1000) {
            return 0;
        }
        if (input.m_tilt > max) {
            max = input.m_tilt;
        }
        if (input.m_tilt < min) {
            min = input.m_tilt;
        }
    }
    if (max - min <= 100) {
        return 1;
    }
    return 0;
}
