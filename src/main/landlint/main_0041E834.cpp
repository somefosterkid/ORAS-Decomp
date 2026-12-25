//! 0x0041E834 sub_main_0041E834
#include "types.h"
#include "Unk_ActorState.h"
#include "main/sub_main_0036E1D8.h"
#include "main/Unk_sub_main_0041E834_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" s32 sub_main_0041E834(Unk_sub_main_0041E834_Arg0 *arg0) {
    Unk_main_0012F9EC *temp_r0;

    temp_r0 = arg0->m_4;
    if (temp_r0 != 0) {
        return sub_main_0036E1D8(temp_r0, 0x5C, 0, 0);
    }
    sub_00126174(0, 0, 0);
    return 0;
}
