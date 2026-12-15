#include "DllPssMessageWindow/Unk_DllPssMessageWindow_vtable_000022F8.h"

//! DllPssMessageWindow:0x00001AF8 Unk_DllPssMessageWindow_vtable_000022F8D2Ev

//! DllPssMessageWindow:0x00001A84 Unk_DllPssMessageWindow_vtable_000022CCD2Ev
//! DllPssMessageWindow:0x00001A4C Unk_DllPssMessageWindow_vtable_000022CCD0Ev
Unk_DllPssMessageWindow_vtable_000022CC::~Unk_DllPssMessageWindow_vtable_000022CC() {}

//! DllPssMessageWindow:0x000018E8 _ZN39Unk_DllPssMessageWindow_vtable_000022CC10f_000018E8Ev
// f_000018E8 (DllPssMessageWindow:0x000018E8) not matched: armcc lays the branch blocks out differently (15-16 words differ).
u32 Unk_DllPssMessageWindow_vtable_000022CC::f_000018E8() {
    Unk_DllPssMessageWindow_Inner* in = m_holder24 ? m_holder24->m_inner : 0;
    if (!in) return 1;
    if (in->m_flag90) {
        if (in->m_state84 != 0) return 0;
        if (in->m_flag91) return 1;
        in->m_flag91 = 1;
        return 0;
    }
    return in->m_state84 == 5;
}
