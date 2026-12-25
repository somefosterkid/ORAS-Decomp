//@flags: fpregO2
//! 0x0047C084 sub_main_0047C084
#include "types.h"
#include "main/Unk_main_struct_0047C06C.h"
#include "DllContest/Unk_DllContestUi.h"

extern "C" void sub_main_0047C084(Unk_main_struct_0047C06C *self, Unk_main_struct_0047C06C_4 *arg1, s16 arg2, Unk_main_vtable_005DF560 *arg3, s32 arg4, s32 arg5) {
    if ((u8) self->m_a != 0) {
        sub_0014EA9C(0U, 0U, 0U);
        return;
    }
    self->m_b = 0;
    self->m_4 = arg1;
    self->m_8 = arg2;
    self->m_C = arg3;
    self->m_10 = arg4;
    self->m_14 = arg5;
}
