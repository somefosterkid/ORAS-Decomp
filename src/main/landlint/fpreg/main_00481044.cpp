//@flags: fpreg
//! 0x00481044 sub_main_00481044
#include "types.h"
#include "Unk_main_vtable_005E118C.h"
#include "Unk_GroupLists_004416FC.h"
#include "proto/sub_main_0015EBE0.h"
#include "main/Unk_main_g6t4928.h"
#include "main/sub_main_004813AC.h"
#include "main/sub_main_00396D18.h"
#include "main/sub_main_00481140.h"

extern "C" s32 sub_main_00481044(Unk_main_vtable_005E118C *self, Unk_main_Arg_00396D18 *arg1, u32 arg2, Unk_main_Desc_00481044 *arg3) {
    s32 var_r0;
    s32 var_r4;
    Unk_Item_005E118C *temp_r5;
    if (!(sub_main_004813AC(arg3->m_8) == 1)) {
        return sub_main_00396D18(self, arg1, arg2, arg3);
    }
    if (!(self->m_170 > arg2)) {
        var_r0 = 1;
        return var_r0;
    }
    temp_r5 = self->m_160[arg2];
    if (temp_r5 == 0) {
        if (self->m_178 != 0) {
            sub_main_00481140(self, self->m_178, &self->m_160[arg2]);
        } else {
            sub_00126174(0, 0, 0);
        }
    } else {
        var_r4 = 0;
        if (!(self->m_174 <= 0)) {
            do {
                sub_main_0015EBE0(&temp_r5->m_0[var_r4], sizeof(Unk_ItemData_005E118C));
                var_r4 += 1;
            } while (self->m_174 > var_r4);
        }
        temp_r5->m_8 = 0;
        temp_r5->m_10 = 0.0f;
        temp_r5->m_c = 0.0f;
        temp_r5->m_18 = 0.0f;
        temp_r5->m_1c = 0;
    }
    var_r0 = 0;
    return var_r0;
}
