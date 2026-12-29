//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0046ED3C.cpp
#include "types.h"
#include "main/upstream/sub_0046ED3C.h"
//! 0x0046ED3C sub_0046ED3C
void sub_0046ED3C(Unk_Owner46ED3C* owner) {
    Unk_Team* team = owner->m_team;
    s32 count = sub_004D3620(team);
    for (s32 i = 0; i < count; i++) {
        Unk_Member* member = sub_003B63DC(team, i);
        if (!sub_004D3024(member, 2) && sub_00153310(member) == 0x287 && sub_001532D8(member) == 1 &&
            !sub_004D347C(member, 0x224)) {
            sub_003B4458(member, 0);
        }
    }
}
