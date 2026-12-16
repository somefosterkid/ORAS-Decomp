//! 0x004EB9F0 sub_main_004EB9F0
#include "types.h"
#include "Unk_ActorState.h"
#include "main/sub_main_004EB7C8.h"
#include "main/Unk_sub_main_004EB9F0_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" s32 sub_main_004EB9F0(s32 arg0, Unk_sub_main_004EB9F0_Arg1 *arg1) {
    if (arg1->m_5 != 0) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    return sub_main_004EB7C8(arg0, arg1->m_0, arg1->m_3, arg1->m_4, (s32) arg1->m_2);
}
