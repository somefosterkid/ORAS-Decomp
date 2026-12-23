//@flags: fpreg
//! DllField:0x0008AEF0 sub_DllField_0008AEF0
#include "types.h"
#include "proto/sub_DllField_00000310.h"
#include "DllField/sub_DllField_00000B20.h"
#include "DllField/Unk_DllField_vtable_00107440.h"
#include "glob/Unk_data_DllField_000F1428.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern Unk_data_DllField_000F1428 data_DllField_000F1428[];

extern "C" void sub_DllField_0008AEF0(Unk_DllField_vtable_00107440 *arg0) {
    s32 temp_r6;
    s32 var_r4;

    temp_r6 = sub_DllField_00000B20(arg0->m_14, 1);
    if (arg0->m_4c == 0) {
        for (var_r4 = 0; var_r4 < 4; var_r4++) {
            if (sub_DllField_00000310(temp_r6, data_DllField_000F1428[var_r4].m_8, 0) != 0) {
                arg0->m_4c = data_DllField_000F1428[var_r4].m_8;
                return;
            }
        }
        if (sub_DllField_00000310(temp_r6, 0x60, 0) != 0) {
            arg0->m_4c = 0xE0;
        }
    }
}
