// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_001E92E4.cpp
#include "types.h"
#include "main/upstream/sub_001E92E4.h"
//! 0x001E92E4 sub_001E92E4
void sub_001E92E4(Unk_Owner1E92E4* owner, Unk_Team* team) {
    if (owner->m_record == 0) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    if (sub_001E87F8(owner->m_record, 0x13)) {
        return;
    }
    for (u32 i = 0; i < sub_004D3620(team); i++) {
        Unk_Member* member = sub_003B63DC(team, i);
        if (!sub_004D3024(member, 2)) {
            sub_003B51C0(member);
        }
    }
}
