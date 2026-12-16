//! 0x00402CA0 sub_main_00402CA0
#include "types.h"
#include "main/Unk_sub_main_00402CA0_Arg1.h"
#include "main/Unk_sub_main_00402CA0_Ret1_C.h"
#include "main/Unk_sub_main_00402CA0_Ret1.h"
#include "main/Unk_sub_main_00402CA0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_main_0019C360(...);

extern "C" void sub_main_00402CA0(Unk_sub_main_00402CA0_Arg0 *arg0, Unk_sub_main_00402CA0_Arg1 *arg1) {
    s32 temp_r1;
    s32 var_r0;

    temp_r1 = arg1->m_48;
    var_r0 = -1;
    if (temp_r1 != 0) {
        var_r0 = ((Unk_sub_main_00402CA0_Ret1 *)sub_main_0019C360(temp_r1))->m_c->m_148;
    }
    arg0->m_8 = var_r0;
    arg0->m_0 = 0;
    arg0->m_4 = 0;
    arg0->m_6 = 1;
    arg0->m_5 = (u8) (arg0->m_5 & ~3);
}
