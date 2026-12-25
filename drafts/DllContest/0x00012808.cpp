//@flags: O2
//! DllContest:0x00012808 sub_DllContest_00012808
#include "DllContest/Unk_ContestRankView.h"
extern "C" bool sub_DllContest_00012808(Unk_ContestRankView *v, const s16 *other) {
    u32 mask = 0x80000;
    u32 key = v->m_10.m_24;
    Unk_ContestRankData *data = v->m_8;
    s16 place = 1;
    s16 count = 0;
    for (u32 j = 1; j < 5; j++) {
        if (key == data->m_ce9[j]) {
            place = j;
            break;
        }
    }
    u32 n = (s16)(place - 1);
    for (u32 i = 0; i < n; i++) {
        const Unk_ContestRankRec *rec = &v->m_10.Recs()[data->m_ce9[i + 1]];
        if (rec->m_8 & mask) {
            count++;
        }
    }
    s32 target = *other;
    return count <= target;
}
