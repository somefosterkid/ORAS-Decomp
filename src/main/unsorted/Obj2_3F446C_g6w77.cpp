#include "types.h"
#include "Unk_Target10.h"
#include "Unk_Take11.h"
#include "Unk_Hist1A.h"
#include "Unk_Bits2C.h"

// 0x00417D90 Unk_Init1C_B::Init(s32, u64, u8): strb/strd order differs, not reproduced

//! 0x0040F5F0 _ZN12Unk_Target104PostEj
void Unk_Target10::Post(u32 v) {
    Unk_Slot10* t = m_0c;
    t->m_10 = v;
    m_10 = 1;
}

//! 0x00409030 _ZN10Unk_Take114TakeEv
s8 Unk_Take11::Take() {
    s8 r = m_11;
    m_11 = 0;
    return r;
}

//! 0x003FE5C4 _ZN10Unk_Hist1A4PushEt
void Unk_Hist1A::Push(u16 v) {
    m_1c = v;
    m_1e = m_1a;
    m_20 = 0;
}

//! 0x00417880 _ZN10Unk_Bits2C8SetFieldEj
void Unk_Bits2C::SetField(u32 v) {
    m_2c = (m_2c & ~0x1FFFE0u) | (v << 5);
}
