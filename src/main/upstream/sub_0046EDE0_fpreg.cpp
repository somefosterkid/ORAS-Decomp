//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0046EDE0.cpp
#include "types.h"
#include "main/upstream/sub_0046EDE0.h"
//! 0x0046EDE0 sub_0046EDE0
void sub_0046EDE0(Unk_Owner46EDE0* owner, const bool* isMarked, u32 value) {
    Unk_Team* team = owner->m_team;
    s32 count = sub_004D3620(team);
    for (s32 i = 0; i < count; i++) {
        if (isMarked[i]) {
            Unk_Member* member = sub_003B63DC(team, i);
            if (!sub_004D3024(member, 2) && sub_00153310(member) == 0x19C) {
                sub_003B4458(member, value);
                sub_004673C8(&owner->m_world->unk_13648, member, 1);
            }
        }
    }
}
