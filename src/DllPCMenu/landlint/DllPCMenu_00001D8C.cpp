//! DllPCMenu:0x00001D8C sub_DllPCMenu_00001D8C
#include "types.h"
#include "DllPCMenu/Unk_sub_DllPCMenu_00001D8C_temp_r4_0.h"
#include "DllPCMenu/Unk_sub_DllPCMenu_00001D8C_temp_r4.h"
#include "DllPCMenu/Unk_sub_DllPCMenu_00001D8C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPCMenu_00000388(...);
extern "C" s32 sub_DllPCMenu_00000BB0(...);


extern "C" s32 sub_DllPCMenu_00001D8C(Unk_sub_DllPCMenu_00001D8C_Arg0 *arg0) {
    Unk_sub_DllPCMenu_00001D8C_temp_r4 *temp_r4;

    temp_r4 = arg0->m_28;
    if (sub_DllPCMenu_00000388(temp_r4->m_0->m_8, 1, temp_r4->m_10) == 0) {
        return 7;
    }
    return sub_DllPCMenu_00000BB0(arg0, temp_r4->m_14);
}
