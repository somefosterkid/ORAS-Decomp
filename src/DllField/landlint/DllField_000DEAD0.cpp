//! DllField:0x000DEAD0 sub_DllField_000DEAD0
#include "types.h"
#include "DllField/Unk_DllField_struct_000DEAD0_A1.h"
#include "DllField/Unk_DllField_struct_000DEAD0_A1_C.h"
#include "DllField/Unk_DllField_vtable_00108278.h"

extern "C" s32 sub_DllField_000DEAD0(Unk_DllField_vtable_00108278 *arg0, Unk_DllField_struct_000DEAD0_A1 *arg1) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r5;
    s32 var_r6;
    Unk_DllField_struct_000DEAD0_A1_C *temp_r0;

    temp_r0 = arg1->m_c;
    var_r6 = (temp_r0->vf61(0) != 0) != 0;
    if (arg1->m_c->vf61(1) != 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    var_r0_2 = arg1->m_c->vf61(2);
    if (var_r0_2 != 0) {
        var_r0_2 = 1;
    }
    var_r0 = var_r0_2 & (var_r6 & var_r5);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
