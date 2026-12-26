//@flags: O2
//! DllContest:0x00012808 sub_DllContest_00012808
#include "DllContest/Unk_ContestRankView.h"
extern "C" bool sub_DllContest_00012808(Unk_ContestRankView *v, const s16 *other) {
    u32 mask = 0x80000;
    Unk_ContestRankData *data = v->m_8;
    s16 place = 1;
    s16 count = 0;
    for (u32 j = 1; j < 5; j++) {
        u32 h2 = v->m_10.m_24;
        s32 h3 = (u16)data->m_ce9[j];
        if (h2 == h3) {
            place = j;
            break;
        }
    }
    u32 n = (s16)(place - 1);
    for (u32 i = 0; i < n; i++) {
        const Unk_ContestRankRec *rec = &v->m_10.Recs()[data->m_ce9[i + 1]];
        u32 h1 = mask;
        if (rec->m_8 & h1) {
            count++;
        }
    }
    s32 target = *other;
    return count <= target;
}
