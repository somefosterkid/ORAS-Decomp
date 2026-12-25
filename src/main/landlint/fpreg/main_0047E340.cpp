//@flags: fpreg
//! 0x0047E340 sub_main_0047E340
#include "types.h"
#include "main/Unk_main_struct_0047C06C.h"
#include "Unk_GroupLists_004416FC.h"

//softfp-evidence: 0047E340 loads its float pair from [sp]; only reached through a vtable slot (005E0F48)
extern "C" __softfp s32 sub_main_0047E340(Unk_main_struct_0047C06C *self, Unk_main_struct_0047C06C_4 *arg1, s16 arg2, Unk_main_vtable_005DF560 *arg3, Unk_main_Float2_0047C06C arg4) {
    s32 var_r5;
    var_r5 = 0;
    if (!((u8) self->m_a != 0)) {
        {
            u8 *at_0 = &self->m_b;
            *at_0 = 0U;
        }
        self->m_4 = arg1;
        self->m_8 = arg2;
        self->m_C = arg3;
        self->m_10 = arg4;
    }
    else {
        sub_00126174(0, 0, 0);
    }
    self->m_a = 2;
    if (self->m_b == 0) {
        var_r5 = 1;
    } else {
        sub_00126174(0, 0, 0);
        self->m_a = 4;
    }
    return var_r5;
}
