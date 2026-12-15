#include "types.h"
#include "Unk_Get06.h"
#include "Unk_Pair40.h"

//! 0x0040AFE0 _ZNK9Unk_Get068GetValueEPt
void Unk_Get06::GetValue(u16* out) const {
    *out = m_06;
}

//! 0x00410E6C _ZN10Unk_Pair407SetPairEPK11Unk_U32Pair
void Unk_Pair40::SetPair(const Unk_U32Pair* p) {
    m_40 = *p;
}

// 0x0040F054 0x00410BBC 0x00410C78: ctors zeroing two words as `stm` (mov r2,r1); every plain form gives two str.
