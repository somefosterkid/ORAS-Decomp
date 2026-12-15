#include "Unk_GlobalReads.h"

//! code.bin:0x0020BD80 _ZN18Unk_GlobalSelector7MatchesEi
bool Unk_GlobalSelector::Matches(int a) { return data_0060EF28.m_18 == a || a == 1; }

//! code.bin:0x001F7AD4 sub_001F7AD4
void *sub_001F7AD4() {
    if (data_0062AB58 == 0)
        sub_00146078();
    return data_0062AB58;
}
