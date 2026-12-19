//! 0x0046D94C sub_main_0046D94C
#include "types.h"
#include "main/Unk_sub_main_0046D94C_Arg0.h"
#include "main/Unk_main_struct_00407C60_A2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_0046D94C(Unk_sub_main_0046D94C_Arg0 *arg0, Unk_main_struct_00407C60_A2 *arg1) {
    if ((arg0->m_0 == arg1->m_0) && (arg0->m_2 == arg1->m_2) && (arg0->m_3 == arg1->m_3) && (arg0->m_4 == arg1->m_4) && (arg0->m_5 == arg1->m_5) && (arg0->m_8 == arg1->m_8)) {
        return 1;
    }
    return 0;
}
