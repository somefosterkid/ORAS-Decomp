#include "Unk_RelPtrCalls.h"

//! code.bin:0x00311830 _ZN15Unk_RelHolder084CallEv
void Unk_RelHolder08::Call() {
    Unk_RelTargetRef r;
    r.m_target = m_rel.Get();
    if (r.m_target)
        sub_00149BE0(&r);
}

// 0x00311804 (same plus m_2c = 0 first) not matched: game reuses the zero as the null pointer.

//! code.bin:0x0030F560 _ZN16Unk_RelHolderPtr6Call28Ev
void Unk_RelHolderPtr::Call28() {
    Unk_RelTargetRef r;
    r.m_target = m_inner->m_rel.Get();
    if (r.m_target)
        sub_00310710(&r);
}

//! code.bin:0x00311BAC _ZN18Unk_RelHolderPtrC46CallC4Ev
void Unk_RelHolderPtrC4::CallC4() {
    Unk_RelTargetRef r;
    r.m_target = m_inner->m_rel.Get();
    if (r.m_target)
        sub_0030E580(&r);
}
