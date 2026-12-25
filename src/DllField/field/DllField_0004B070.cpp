//@flags: O2
//! DllField:0x0004B070 sub_DllField_0004B070
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/sub_DllField_00001F00.h"
#include "proto/sub_DllField_00001D68.h"

extern "C" s32 sub_DllField_0004B070(FieldEventState *self) {
    s16 *count = &self->m_sit.m_0;
    s16 frame = *count;
    if ((u32)frame < 8U) {
        *count = (s16)(frame + 1);
        return 2;
    }
    sub_DllField_00001F00(self->m_0, 0x4B);
    sub_DllField_00001D68(self->m_0, 0x40);
    if (self->m_c + 1 >= 0) {
        self->m_c++;
    }
    return 1;
}
