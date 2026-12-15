#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"

//! DllBattleMatch:0x00002CCC Unk_DllBattleMatch_vtable_0001EEE0D0Ev
//! DllBattleMatch:0x00002D00 Unk_DllBattleMatch_vtable_0001EEE0D2Ev
Unk_DllBattleMatch_vtable_0001EEE0::~Unk_DllBattleMatch_vtable_0001EEE0() { Cleanup(); }

//! DllBattleMatch:0x00002FA0 Unk_DllBattleMatch_vtable_0001EF48D0Ev
//! DllBattleMatch:0x00002FD4 Unk_DllBattleMatch_vtable_0001EF48D2Ev
Unk_DllBattleMatch_vtable_0001EF48::~Unk_DllBattleMatch_vtable_0001EF48() { Cleanup(); }

//! DllBattleMatch:0x000032A8 Unk_DllBattleMatch_vtable_0001EFB0D0Ev
//! DllBattleMatch:0x000032DC Unk_DllBattleMatch_vtable_0001EFB0D2Ev
Unk_DllBattleMatch_vtable_0001EFB0::~Unk_DllBattleMatch_vtable_0001EFB0() { Cleanup(); }

//! DllBattleMatch:0x00003628 Unk_DllBattleMatch_vtable_0001F018D0Ev
//! DllBattleMatch:0x0000365C Unk_DllBattleMatch_vtable_0001F018D2Ev
Unk_DllBattleMatch_vtable_0001F018::~Unk_DllBattleMatch_vtable_0001F018() { Cleanup(); }

//! DllBattleMatch:0x000028E4 Unk_DllBattleMatch_vtable_0001EE64D2Ev
Unk_DllBattleMatch_vtable_0001EE64::~Unk_DllBattleMatch_vtable_0001EE64() {
    if (m_owned94) {
        delete m_owned94;
        m_owned94 = 0;
    }
    Cleanup();
}

//! DllBattleMatch:0x00003E80 Unk_DllBattleMatch_vtable_0001F0BCD2Ev
Unk_DllBattleMatch_vtable_0001F0BC::~Unk_DllBattleMatch_vtable_0001F0BC() { Cleanup(); }

//! DllBattleMatch:0x000192A4 Unk_DllBattleMatch_vtable_00020084D2Ev
Unk_DllBattleMatch_vtable_00020084::~Unk_DllBattleMatch_vtable_00020084() { Cleanup(); }

//! DllBattleMatch:0x00019304 Unk_DllBattleMatch_vtable_000200C0D2Ev
Unk_DllBattleMatch_vtable_000200C0::~Unk_DllBattleMatch_vtable_000200C0() { Cleanup(); }

//! DllBattleMatch:0x00003A14 Unk_DllBattleMatch_vtable_0001F080D2Ev
Unk_DllBattleMatch_vtable_0001F080::~Unk_DllBattleMatch_vtable_0001F080() {
    if (m_owned84) {
        delete m_owned84;
        m_owned84 = 0;
    }
    Cleanup();
}

//! DllBattleMatch:0x000047B0 Unk_DllBattleMatch_vtable_0001F164D2Ev
Unk_DllBattleMatch_vtable_0001F164::~Unk_DllBattleMatch_vtable_0001F164() {
    if (m_owned84) {
        delete m_owned84;
        m_owned84 = 0;
    }
    Cleanup();
}

//! DllBattleMatch:0x00004388 Unk_DllBattleMatch_vtable_0001F0F8D2Ev
Unk_DllBattleMatch_vtable_0001F0F8::~Unk_DllBattleMatch_vtable_0001F0F8() {
    if (m_owned8C) {
        delete m_owned8C;
        m_owned8C = 0;
    }
    Cleanup();
}

//! DllBattleMatch:0x0000470C _ZN34Unk_DllBattleMatch_vtable_0001F1644vf12Ev
bool Unk_DllBattleMatch_vtable_0001F164::vf12() {
    if (m_owned84) {
        if (!sub_0041EC48(m_owned84)) return false;
        if (m_owned84) {
            delete m_owned84;
            m_owned84 = 0;
        }
    }
    return true;
}

//! DllBattleMatch:0x0000428C _ZN34Unk_DllBattleMatch_vtable_0001F0F84vf12Ev
bool Unk_DllBattleMatch_vtable_0001F0F8::vf12() {
    if (m_owned8C) {
        if (!sub_0041EC48(m_owned8C)) return false;
        if (m_owned8C) {
            delete m_owned8C;
            m_owned8C = 0;
        }
    }
    return true;
}
