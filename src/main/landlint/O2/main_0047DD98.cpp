//@flags: O2
//! 0x0047DD98 sub_main_0047DD98
#include "types.h"
#include "main/Unk_main_struct_0047C06C.h"
#include "Unk_GroupLists_004416FC.h"

//softfp-evidence: 0047DD98 reads its floats from [sp]; only reached through vtable slots (005E0E64)
extern "C" __softfp void sub_main_0047DD98(Unk_main_struct_0047C06C *self, Unk_main_struct_0047C06C_4 *arg1, s16 arg2, Unk_main_vtable_005DF560 *arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    if (!((u8) self->m_a != 0)) {
        {
            u8 *g_b = &self->m_b;
            (*g_b) = 0;
            self->m_4 = arg1;
            self->m_8 = arg2;
            self->m_C = arg3;
            self->m_10.x = arg4;
            self->m_10.y = arg6;
        }
    }
    else {
        sub_00126174(0, 0, 0);
    }
    s8 st = 2;
    self->m_18 = arg7;
    self->m_a = st;
    self->m_1c = arg5;
}
