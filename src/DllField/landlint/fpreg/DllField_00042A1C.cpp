//@flags: fpreg
//! DllField:0x00042A1C sub_DllField_00042A1C
#include "types.h"
#include "DllField/Unk_DllField_struct_00042A1C.h"
#include "DllField/Unk_DllField_struct_00042A1C_2EA0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllField_00001330(void* h);

extern "C" void sub_DllField_00042A1C(Unk_DllField_struct_00042A1C *arg0) {
    s32 var_r6;
    s32 var_z;
    u32 var_r4;
    u8 temp_r1;
    Unk_DllField_struct_00042A1C_2EA0 *temp_r0;

    if (arg0->m_24 == 1) {
        var_r6 = 1;
        var_r4 = 0;
        do {
            if (sub_DllField_00001330(arg0->m_30[var_r4]) == 0) {
                var_r6 = 0;
            }
            var_r4 += 1;
        } while (var_r4 < 2U);
        if (var_r6 != 0) {
            temp_r0 = arg0->m_2ea0;
            if (temp_r0 != 0) {
                temp_r1 = temp_r0->m_4;
                var_z = temp_r1 == 2;
                if (temp_r1 == 2) {
                    temp_r0->m_4 = 3U;
                } else {
                    var_z = temp_r1 == 3;
                }
                if (var_z) {
                    arg0->m_24 = 2U;
                }
            }
        }
    }
}
