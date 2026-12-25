//@flags: O2
//! DllContest:0x00012698 sub_DllContest_00012698
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"
#include "DllContest/Unk_DllContestVtable_00015130.h"

static inline u32 ihget_Contest_00012698_0_c(Unk_DllContestVtable_000150D0* p) { return p->m_34; }
static inline Unk_DllContestVtable_00015130* ihget_Contest_00012698_1_c(Unk_DllContestVtable_000150D0* p) { return p->m_8viewer; }
extern "C" bool sub_DllContest_00012698(Unk_DllContestVtable_000150D0* param_1, s16* param_2) {
    u32 uVar1;
    s16 sVar2;

    sVar2 = 1;
    uVar1 = 1;
    do {
        if (ihget_Contest_00012698_0_c(param_1) == ihget_Contest_00012698_1_c(param_1)->m_ce9[uVar1]) {
            sVar2 = (s16)uVar1;
            break;
        }
        uVar1 = uVar1 + 1;
    } while (uVar1 < 5);
    s32 v_h = *param_2;
    return (sVar2 != v_h) ? 0 : 1;
}
