#include "types.h"
#include "DllContest/Unk_ContestRankView.h"
//! DllContest:0x000124D8 sub_DllContest_000124D8
extern "C" s32 sub_DllContest_000124D8(Unk_ContestRankView *v, const s16 *rank)
{
    return v->m_10.Rank() == *rank;
}
