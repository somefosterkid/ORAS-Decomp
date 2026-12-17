//! DllDendouPC:0x00002F60 sub_DllDendouPC_00002F60
#include "types.h"
#include "DllDendouPC/Unk_sub_DllDendouPC_00002F60_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllDendouPC_00002F60(Unk_sub_DllDendouPC_00002F60_Arg0 *arg0, s32 arg1) {
    s32 var_r1;

    switch (arg1) {                                 /* irregular */
    case 0:
        var_r1 = 2;
        while (1) {
            arg0->m_88 = var_r1;
            break;
        case 1:
            var_r1 = 3;
        }
    }
    return 0;
}
