//! 0x004718F8 sub_main_004718F8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005E0EF0.h"
extern "C" s32 sub_main_004711F4(...);

extern "C" void sub_main_004718F8(Unk_main_vtable_005E0EF0 *arg0, s8 arg1) {
    s32 temp_r2;
    s32 temp_r3;
    s8 temp_r2_2;
    s8 var_r1;

    var_r1 = arg1;
    temp_r2 = ((s32)arg0->m_3dc);
    temp_r3 = (temp_r2 - 0x200) - 6;
    if ((temp_r3 != 0) && (temp_r2 != 0x248)) {

    } else {
        var_r1 = 0;
    }
    temp_r2_2 = arg0->m_32c;
    if (temp_r2_2 != var_r1) {
        arg0->m_32c = var_r1;
        sub_main_004711F4(arg0, var_r1, temp_r2_2, temp_r3);
    }
}
