#include "Unk_Pair08.h"

//! 0x002E247C _ZN10Unk_Pair087SetPairEPK11Unk_U32Pair
void Unk_Pair08::SetPair(const Unk_U32Pair* p) {
    m_8 = *p;
}

//! 0x002E22F4 _Z12sub_002E22F4P11Unk_U32PairPKS_
void sub_002E22F4(Unk_U32Pair* dst, const Unk_U32Pair* src) {
    *dst = *src;
}
