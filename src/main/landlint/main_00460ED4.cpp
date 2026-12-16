//! 0x00460ED4 sub_main_00460ED4
#include "types.h"
#include "Unk_ActorState.h"
#include "main/Unk_sub_main_00460ED4_Arg0.h"
#include "main/Unk_sub_main_00460ED4_Arg0_Arr.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" u16 sub_main_00460ED4(Unk_sub_main_00460ED4_Arg0_Arr *arg0, u32 arg1) {
    if (arg1 > 0x5AU) {
        sub_00126174(0, 0, 0);
        return 0U;
    }
    return arg0->m_62f8[arg1].m_0;
}
