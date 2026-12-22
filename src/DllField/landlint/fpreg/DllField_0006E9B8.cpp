//@flags: fpreg
//! DllField:0x0006E9B8 sub_DllField_0006E9B8
#include "types.h"

//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllField/Unk_DllField_vtable_0010A998.h"


#include "DllField/sub_DllField_000008A0.h"
#include "DllField/sub_DllField_00003A00.h"
extern u32 data_DllField_000FB644[];
extern u32 data_DllField_000FB66C[];

extern "C" void sub_DllField_0006E9B8(Unk_DllField_vtable_0010A998 *self, s32 arg1, s32 arg2) {
    Unk_DllField_vtable_0010A998_Poly *temp_r0;
    u32 temp_r1;
    u32 var_r4;
    u32 var_r4_2;

    var_r4 = 0;
    do {
        temp_r0 = self->m_c0;
        temp_r1 = data_DllField_000FB644[var_r4];
        if (arg1 != 0) {
            sub_DllField_000008A0(temp_r0, temp_r1, 1U);
        } else {
            sub_DllField_00003A00(temp_r0, temp_r1, 1U);
        }
        var_r4 += 1;
    } while (var_r4 < 0xAU);
    if (arg2 != 0) {
        var_r4_2 = 0;
        do {
            if (arg1 != 0) {
                sub_DllField_000008A0(self->m_c0, data_DllField_000FB66C[var_r4_2], 1U);
            } else {
                sub_DllField_00003A00(self->m_c0, data_DllField_000FB66C[var_r4_2], 1U);
            }
            var_r4_2 += 1;
        } while (var_r4_2 < 0xCU);
    }
}
