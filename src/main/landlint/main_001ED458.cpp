//! 0x001ED458 sub_main_001ED458
#include "types.h"
#include "main/Unk_main_ArcCheckTypes.h"
#include "proto/sub_main_001EAB1C.h"
#include "proto/sub_main_001EC9A0.h"
#include "proto/sub_main_001EA3C8.h"
#include "main/Unk_main_struct_001EC7D4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" s32 sub_main_001ED458(Unk_main_struct_001EC7D4 *arg0, s32 arg1) {
    Unk_main_ExtArc *temp_r0;
    s32 var_r5;

    var_r5 = 4;
    temp_r0 = sub_main_0010E090(arg0->m_4);
    if (sub_main_001EA3C8(temp_r0, 0, arg1) != 0) {
        var_r5 = sub_main_001EC9A0(arg0, sub_main_001EAB1C(temp_r0, 0, arg1, arg0->m_8, 0x2E60), 0);
        if (var_r5 == 0) {
            arg0->m_10 = arg1;
            arg0->m_c = 1;
        }
    }
    return var_r5;
}
