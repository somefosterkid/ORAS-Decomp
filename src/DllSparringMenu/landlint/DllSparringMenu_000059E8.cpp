//! DllSparringMenu:0x000059E8 sub_DllSparringMenu_000059E8
#include "types.h"
#include "DllSparringMenu/Unk_DllSparringMenu_struct_000059E8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllSparringMenu_000059E8(Unk_DllSparringMenu_struct_000059E8 *arg0, s32 arg1) {
    s32 var_r1;

    arg0->m_8c = 0;
    switch (arg1) {                                 /* irregular */
    case 1:
        arg0->m_88 = 2;
        break;
    case 16:
        var_r1 = 3;
        while (1) {
            arg0->m_88 = var_r1;
            break;
        case 17:
            var_r1 = 4;
        }
    }
    return 0;
}
