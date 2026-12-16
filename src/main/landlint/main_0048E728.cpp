//! 0x0048E728 sub_main_0048E728
#include "types.h"
#include "Unk_ActorState.h"
#include "main/Unk_sub_main_0048E728_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" s32 sub_main_0048E728(Unk_sub_main_0048E728_Arg0 *arg0) {
    if ((arg0->m_20 != 0) && (arg0->m_10 == 0)) {
        sub_00126174(0, 0, 0);
    }
    if ((arg0->m_21 != 0) && (arg0->m_20 == 1)) {
        return 0;
    }
    return 1;
}
