//@flags: O2
//! 0x004E799C sub_main_004E799C
#include "types.h"
#include "Unk_main_vtable_005E047C.h"
#include "main/Unk_main_struct_004E799C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004E799C(Unk_main_vtable_005E047C *arg0, Unk_main_struct_004E799C *arg1, s32 arg2) {
    s32 gs_u0;
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r2_2;

    if ((arg0->m_1c8 == arg2) && (((gs_u0 = arg1->m_0, temp_r2 = arg0->m_1a8, (temp_r2 == gs_u0)) && (temp_r2 != 0)) || ((temp_r2_2 = arg0->m_1b0, temp_r0 = arg0->m_1b4, (((arg1->m_8 ^ temp_r2_2) | (arg1->m_c ^ temp_r0)) == 0)) && ((temp_r0 | temp_r2_2) != 0)))) {
        return 1;
    }
    return 0;
}
