#include "types.h"
#include "DllContest/Unk_ContestRankView.h"
//! DllContest:0x0001242C sub_DllContest_0001242C
extern "C" s32 sub_DllContest_0001242C(Unk_ContestRankView *v, const s16 *rank)
{
    return v->m_10.Rank() >= *rank;
}
