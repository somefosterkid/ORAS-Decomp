//! 0x004C9D3C sub_main_004C9D3C
#include "types.h"
#include "main/Unk_sub_main_004C9D3C_Arg0_28_8_0.h"
#include "main/Unk_sub_main_004C9D3C_Arg0_28_8.h"
#include "main/Unk_sub_main_004C9D3C_Arg0_28.h"
#include "main/Unk_sub_main_004C9D3C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004C9D3C(Unk_sub_main_004C9D3C_Arg0 *arg0) {
    s32 var_r1;
    u8 temp_r2;

    temp_r2 = arg0->m_1D;
    var_r1 = 0;
    switch (temp_r2) {                              /* irregular */
    case 2:
    case 3:
        var_r1 = arg0->m_2C;
        break;
    case 1:
        var_r1 = arg0->m_28->m_8->m_0->m_4C(arg0->m_28->m_8);
        break;
    }
    return var_r1;
}
