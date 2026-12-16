//! 0x004E897C sub_main_004E897C
#include "types.h"
#include "Unk_ActorState.h"
#include "main/Unk_sub_main_004E897C_Arg0.h"
#include "main/Unk_sub_main_004E897C_Arg0_Arr.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" s32 sub_main_004E897C(Unk_sub_main_004E897C_Arg0_Arr *arg0, u32 arg1) {
    if (arg1 < 0xEU) {
        return arg0->m_4d8[arg1].m_0;
    }
    sub_00126174(0, 0, 0);
    return 0;
}
