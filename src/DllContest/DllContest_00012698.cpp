//@flags: O2
//! DllContest:0x00012698 sub_DllContest_00012698
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"
#include "DllContest/Unk_DllContestVtable_00015130.h"

static inline u32 ihget_Contest_00012698_0_c(Unk_DllContestVtable_000150D0* p) { return p->m_34; }
static inline Unk_DllContestVtable_00015130* ihget_Contest_00012698_1_c(Unk_DllContestVtable_000150D0* p) { return p->m_8viewer; }
extern "C" bool sub_DllContest_00012698(Unk_DllContestVtable_000150D0* object, s16* ptr) {
    u32 index;
    s16 value;

    value = 1;
    index = 1;
    do {
        if (ihget_Contest_00012698_0_c(object) == ihget_Contest_00012698_1_c(object)->m_ce9[index]) {
            value = (s16)index;
            break;
        }
        index = index + 1;
    } while (index < 5);
    s32 v_h = *ptr;
    return (value != v_h) ? 0 : 1;
}
