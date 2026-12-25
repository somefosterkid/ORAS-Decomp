//@flags: O2
//! DllContest:0x000125D0 sub_DllContest_000125D0
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"
#include "DllContest/ContestAppealMain.h"

static inline Unk_ContestAppealRec* ih_entry(Unk_DllContestVtable_000150D0* p, u32 i) {
    return p->m_10recs + i;
}

extern "C" s32 sub_DllContest_000125D0(Unk_DllContestVtable_000150D0* object) {
    if (!(ih_entry(object, object->m_34)->m_flags & 0x80000)) {
        return 1;
    }
    return 0;
}
