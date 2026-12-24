#include "types.h"
#include "DllContest/Unk_ContestRankView.h"
//! DllContest:0x00012530 sub_DllContest_00012530
extern "C" s32 sub_DllContest_00012530(Unk_ContestRankView *v, const s16 *rank)
{
    return v->m_10.Rank() <= *rank;
}
