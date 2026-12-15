#include "DllBattle/BtlMiscSmall.h"

// DIFFER (unmatched, 3-5 tries): 0x00050754 testA
bool Unk_DllBattle_BitSets::testA(u32 i) const {
    return (m_flagsA[i >> 3] & (1 << (i & 7))) != 0;
}

// DIFFER (unmatched, 3-5 tries): 0x00050988 testB
bool Unk_DllBattle_BitSets::testB(u32 i) const {
    return (m_flagsB[i >> 3] & (1 << (i & 7))) != 0;
}

// DIFFER (unmatched, 3-5 tries): 0x0003E994 copyPos
void Unk_DllBattle_Holder2b0::copyPos(const BtlVec3 *v) {
    m_target->m_pos = *v;
}

//! DllBattle:0x0002B148 tick
void Unk_DllBattle_Countdown::tick(u32 n) {
    if (m_count > n) {
        m_count -= n;
    } else {
        m_count = 0;
        sub_003B4B88(m_owner);
    }
}

// DIFFER (unmatched, 3-5 tries): 0x0004F594 f_DllBattle_0004F594
u8 f_DllBattle_0004F594(u32 a, u32 b) {
    return (a & 1) + b * 2;
}
