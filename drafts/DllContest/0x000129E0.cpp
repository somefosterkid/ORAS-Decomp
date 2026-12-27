//! DllContest:0x000129E0 sub_DllContest_000129E0
#include "types.h"
#include "DllContest/Unk_ContestRank_000129E0.h"
typedef Unk_ContestRank_000129E0 Rank;
typedef Unk_ContestWork_000129E0 Work;
static __forceinline bool Ask1(s32 entry, const Work *work, u32 i) {
    if (entry == work->EntryAtPlace(i)) {
        return true;
    }
    return false;
}

static __forceinline s16 Place(const Work *work, s32 entry) {
    s16 place = 1;
    for (u32 i = 1; i < 5U; i++) {
        if (Ask1(entry, work, i)) {
            place = i;
            break;
        }
    }
    return place;
}
//! DllContest:0x000129E0 sub_DllContest_000129E0
extern "C" s32 sub_DllContest_000129E0(const Rank *self, const s16 *limit) {
    const Rank*self_c = self;
    s16 sum = 0;
    const Work *work = self->m_08;
    s16 count = Place(self->m_08, self->m_34) - 1;
    for (u32 i = 0; i < count; i++) {
        const Work * work_t66 = work;
        sum += (self_c->m_10 + work_t66->EntryAfter(i))->Value();
    }
    s32 most = *limit;
    if (sum >= most) {
        return 1;
    }
    return 0;
}
