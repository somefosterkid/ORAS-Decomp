//! 0x0044C52C sub_main_0044C52C
#include "types.h"
#include "Unk_ActorState.h"
#include "main/sub_main_0044D848.h"
#include "main/Unk_sub_main_0044C52C_Arg1.h"
#include "main/Unk_sub_main_0044C52C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" s32 sub_main_0044C52C(Unk_sub_main_0044C52C_Arg0 *arg0, Unk_sub_main_0044C52C_Arg1 *arg1) {
    if (arg1->m_0 != 0xE) {
        sub_00126174(0, 0, 0);
    }
    sub_main_0044D848(arg0->m_4, arg1->m_4);
    return 1;
}
