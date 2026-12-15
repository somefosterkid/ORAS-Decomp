#include "types.h"
#include "Unk_Limit384.h"
#include "Unk_Flag0A.h"
#include "Unk_Flag0E.h"
#include "Unk_Counter40.h"
#include "Unk_FlagsRef1C.h"

//! 0x004179BC _ZN12Unk_Limit3846TrySetEi
bool Unk_Limit384::TrySet(s32 v) {
    if (v >= 900) {
        return false;
    }
    m_00 = v;
    return true;
}

//! 0x00410E8C _ZN10Unk_Flag0A7SetBoolEi
void Unk_Flag0A::SetBool(s32 v) {
    if (v == 0 || v == 1) {
        m_0a = v;
    }
}

//! 0x00410FB4 _ZN10Unk_Flag0E7SetBoolEi
void Unk_Flag0E::SetBool(s32 v) {
    if (v == 0 || v == 1) {
        m_0e = v;
    }
}

//! 0x004024A4 _ZN13Unk_Counter407AdvanceEj
bool Unk_Counter40::Advance(u32 d) {
    m_44 += d;
    if (m_44 >= m_40) {
        m_44 -= m_40;
        return true;
    }
    return false;
}

//! 0x0041B5D0 _ZN14Unk_FlagsRef1C8AddFlagsEj
void Unk_FlagsRef1C::AddFlags(u32 f) {
    m_1c->m_flags |= f;
}

//! 0x0041B5E4 _ZN14Unk_FlagsRef1C11RemoveFlagsEj
void Unk_FlagsRef1C::RemoveFlags(u32 f) {
    m_1c->m_flags &= ~f;
}

//! 0x0041B744 _ZN14Unk_FlagsRef1C8SetFlag0Eb
void Unk_FlagsRef1C::SetFlag0(bool on) {
    if (on) {
        m_1c->m_flags |= 1;
    } else {
        m_1c->m_flags &= ~1u;
    }
}
