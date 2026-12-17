//! 0x0041F34C sub_main_0041F34C
#include "types.h"
#include "Unk_MainState.h"
#include "main/sub_main_0036DE40.h"
#include "main/Unk_sub_main_0041F34C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" s32 sub_main_0041F34C(Unk_sub_main_0041F34C_Arg0 *arg0, s32 af_p1) {
    if (arg0->m_4 != 0) {
        return sub_main_0036DE40(arg0->m_c, af_p1);
    }
    sub_00126174(0, 0, 0);
    return 1;
}
