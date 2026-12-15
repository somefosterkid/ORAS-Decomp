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

//! DllBattleMatch:0x000041F8 _ZN34Unk_DllBattleMatch_vtable_0001F0F84vf14Ej
bool Unk_DllBattleMatch_vtable_0001F0F8::vf14(u32 a) {
    if (m_88 && sub_00361324(m_checker, 0, m_param0) && sub_00361324(m_checker, 1, m_param1)) {
        if (a == 0xF2) {
            m_88->vf0(0);
            return false;
        }
        if (a == 0xF8) {
            m_88->vf1();
            return false;
        }
    }
    return true;
}

//! DllBattleMatch:0x00002B98 _ZN34Unk_DllBattleMatch_vtable_0001EEE04vf14Ej
bool Unk_DllBattleMatch_vtable_0001EEE0::vf14(u32 a) {
    if (m_88 && sub_00361324(m_checker, 0, m_param0)) sub_00361324(m_checker, 1, m_param1);
    return true;
}

//! DllBattleMatch:0x00002D30 _ZN34Unk_DllBattleMatch_vtable_0001EF484vf14Ej
bool Unk_DllBattleMatch_vtable_0001EF48::vf14(u32 a) {
    if (m_88 && sub_00361324(m_checker, 0, m_param0)) sub_00361324(m_checker, 1, m_param1);
    return true;
}

//! DllBattleMatch:0x00003004 _ZN34Unk_DllBattleMatch_vtable_0001EFB04vf14Ej
bool Unk_DllBattleMatch_vtable_0001EFB0::vf14(u32 a) {
    if (m_88 && sub_00361324(m_checker, 0, m_param0)) sub_00361324(m_checker, 1, m_param1);
    return true;
}

//! DllBattleMatch:0x0000330C _ZN34Unk_DllBattleMatch_vtable_0001F0184vf14Ej
bool Unk_DllBattleMatch_vtable_0001F018::vf14(u32 a) {
    if (m_88 && sub_00361324(m_checker, 0, m_param0)) sub_00361324(m_checker, 1, m_param1);
    return true;
}

//! DllBattleMatch:0x00002BDC _ZN34Unk_DllBattleMatch_vtable_0001EEE04vf13Ej
bool Unk_DllBattleMatch_vtable_0001EEE0::vf13(u32 a) {
    if (m_88 && sub_00361324(m_checker, 0, m_param0) && sub_00361324(m_checker, 1, m_param1)) {
        switch (a) {
        case 0x57:
            m_88->vf0(0);
            return false;
        case 0x8A:
            m_88->vf1();
            return false;
        }
    }
    return true;
}

//! DllBattleMatch:0x00002D74 _ZN34Unk_DllBattleMatch_vtable_0001EF484vf13Ej
bool Unk_DllBattleMatch_vtable_0001EF48::vf13(u32 a) {
    if (m_88 && sub_00361324(m_checker, 0, m_param0) && sub_00361324(m_checker, 1, m_param1)) {
        switch (a) {
        case 0x5A:
            m_88->vf0(0);
            return false;
        case 0x5D:
            m_88->vf0(1);
            return false;
        case 0x87:
            m_88->vf1();
            return false;
        }
    }
    return true;
}

//! DllBattleMatch:0x00003048 _ZN34Unk_DllBattleMatch_vtable_0001EFB04vf13Ej
bool Unk_DllBattleMatch_vtable_0001EFB0::vf13(u32 a) {
    if (m_88 && sub_00361324(m_checker, 0, m_param0) && sub_00361324(m_checker, 1, m_param1)) {
        switch (a) {
        case 0x60:
            m_88->vf0(0);
            return false;
        case 0x63:
            m_88->vf0(1);
            return false;
        case 0x66:
            m_88->vf0(2);
            return false;
        case 0x84:
            m_88->vf1();
            return false;
        }
    }
    return true;
}

//! DllBattleMatch:0x00003358 _ZN34Unk_DllBattleMatch_vtable_0001F0184vf13Ej
bool Unk_DllBattleMatch_vtable_0001F018::vf13(u32 a) {
    if (m_88 && sub_00361324(m_checker, 0, m_param0) && sub_00361324(m_checker, 1, m_param1)) {
        switch (a) {
        case 0x78:
            m_88->vf0(0);
            return false;
        case 0x72:
            m_88->vf0(1);
            return false;
        case 0x6F:
            m_88->vf0(2);
            return false;
        case 0x6C:
            m_88->vf0(3);
            return false;
        case 0x69:
            m_88->vf0(4);
            return false;
        case 0x81:
            m_88->vf1();
            return false;
        }
    }
    return true;
}

//! DllBattleMatch:0x00019514 _ZN34Unk_DllBattleMatch_vtable_000200FCD0Ev
//! DllBattleMatch:0x00019548 _ZN34Unk_DllBattleMatch_vtable_000200FCD2Ev
Unk_DllBattleMatch_vtable_000200FC::~Unk_DllBattleMatch_vtable_000200FC() { Cleanup(); }

//! DllBattleMatch:0x00019424 _ZN34Unk_DllBattleMatch_vtable_000200FC4vf14Ej
bool Unk_DllBattleMatch_vtable_000200FC::vf14(u32 a) {
    if (m_88 && sub_00361324(m_checker, 0, m_param0) && sub_00361324(m_checker, 1, m_param1)) {
        switch (a) {
        case 0x57:
            m_88->vf0(0);
            return false;
        case 0x8A:
            m_88->vf1();
            return false;
        }
    }
    return true;
}

// 2604 (vf12) not matched: the game loads m_8C into r1 before 'mov r4,r0'; ours uses r0.
bool Unk_DllBattleMatch_vtable_0001EE64::vf12() {
    if (m_8C) {
        if (!sub_0041DCF8(m_78)) {
            sub_0041E194(m_78);
            return false;
        }
        sub_0041DC50(m_78, m_8C, 0, 0);
        m_8C = 0;
    }
    return true;
}

//! DllBattleMatch:0x0000258C _ZN34Unk_DllBattleMatch_vtable_0001EE644vf14Ej
bool Unk_DllBattleMatch_vtable_0001EE64::vf14(u32 a) {
    if (m_88 && sub_00361324(m_checker, 0, m_param0) && sub_00361324(m_checker, 1, m_param1) && a == 0x107) {
        m_88->vf3();
        return false;
    }
    return true;
}
