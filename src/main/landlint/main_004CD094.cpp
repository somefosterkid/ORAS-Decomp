//! 0x004CD094 sub_main_004CD094
#include "types.h"
#include "Unk_main_vtable_005E118C.h"
#include "main/Unk_main_struct_00380DD0_A2.h"
#include "main/Unk_main_struct_00380DD0_A2_34.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



//! 0x004CD094 sub_main_004CD094
extern "C" s32 sub_main_004CD094(Unk_main_vtable_005E118C *arg0, s32 arg1) {
    u16 var_r0;
    Unk_main_struct_00380DD0_A2 *temp_r2;

    if (arg1 >= 0) {
        var_r0 = 0;
        if ((temp_r2 = (Unk_main_struct_00380DD0_A2 *)(arg0->m_28)) != 0) {
            var_r0 = temp_r2->m_38;
        }
        if ((s32) var_r0 > arg1) {
            return temp_r2->m_34[arg1].m_28;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
