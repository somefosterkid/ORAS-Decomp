//@flags: fpregO2
//! 0x0047C084 sub_main_0047C084
#include "types.h"
#include "main/Unk_main_struct_0047C06C.h"
#include "DllContest/Unk_DllContestUi.h"

//softfp-evidence: 0047C084 takes these from [sp], the same vtable slot family as 0047DD98 (005E0DEC)
extern "C" __softfp void sub_main_0047C084(Unk_main_struct_0047C06C *self, Unk_main_struct_0047C06C_4 *object, s16 value, Unk_main_vtable_005DF560 *object2, f32 value2, f32 value3) {
    if ((u8) self->m_a != 0) {
        sub_0014EA9C(0U, 0U, 0U);
        return;
    }
    self->m_b = 0;
    self->m_4 = object;
    self->m_8 = value;
    self->m_C = object2;
    self->m_10.x = value2;
    self->m_10.y = value3;
}
