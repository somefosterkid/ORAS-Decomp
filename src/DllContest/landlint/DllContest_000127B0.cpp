#include "types.h"
#include "DllContest/Unk_ContestRankView.h"
//! DllContest:0x000127B0 sub_DllContest_000127B0
extern "C" s32 sub_DllContest_000127B0(Unk_ContestRankView *v, const s16 *rank)
{
    return v->m_10.Rank() != *rank;
}
