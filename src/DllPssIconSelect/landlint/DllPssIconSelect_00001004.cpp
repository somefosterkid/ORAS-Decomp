//! DllPssIconSelect:0x00001004 sub_DllPssIconSelect_00001004
#include "types.h"
#include "proto/sub_DllPssIconSelect_00000340.h"
#include "DllPssIconSelect/Unk_sub_DllPssIconSelect_00001004_Arg0_80_0.h"
#include "DllPssIconSelect/Unk_sub_DllPssIconSelect_00001004_Arg0_80.h"
#include "DllPssIconSelect/Unk_sub_DllPssIconSelect_00001004_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPssIconSelect_00000348(...);


extern "C" s32 sub_DllPssIconSelect_00001004(Unk_sub_DllPssIconSelect_00001004_Arg0 *arg0, void *arg1) {
    if (arg0->m_80 != 0) {
        if (sub_DllPssIconSelect_00000340(arg1, 0x20, 0) != 0) {
            if (arg0->m_8a == 0) {
                sub_DllPssIconSelect_00000348(arg0->m_10, 0x33);
            }
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return 0;
        }
        if (sub_DllPssIconSelect_00000340(arg1, 0x40, 0) != 0) {
            if (arg0->m_8a == 0) {
                arg0->m_80->m_0->m_4(arg0->m_80);
            }
            return 0;
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}
