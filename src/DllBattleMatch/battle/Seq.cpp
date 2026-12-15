#include "DllBattleMatch/Unk_DllBattleMatch_Seq.h"

//! DllBattleMatch:0x00005144 _ZN22Unk_DllBattleMatch_Seq18SetDefaultCursor1AEv
void Unk_DllBattleMatch_Seq::SetDefaultCursor1A() {
    SetIfZero(0x1A);
    m_flag3C = 1;
}

//! DllBattleMatch:0x000105F4 _ZN22Unk_DllBattleMatch_Seq18SetDefaultCursor2FEv
void Unk_DllBattleMatch_Seq::SetDefaultCursor2F() {
    SetIfZero(0x2F);
    m_flag3C = 1;
}

//! DllBattleMatch:0x00007750 _ZN22Unk_DllBattleMatch_Seq8SetMode7Ev
void Unk_DllBattleMatch_Seq::SetMode7() {
    SetMode4A(7);
    SetMode60(2);
}

//! DllBattleMatch:0x000150B4 _ZN22Unk_DllBattleMatch_Seq10Step_150B4Ev
void Unk_DllBattleMatch_Seq::Step_150B4() {
    if (m_state38 == 8) {
        SetMode4A(3);
        SetIfZero(4);
        m_flag3C = 1;
    }
}

//! DllBattleMatch:0x00017D24 _ZN22Unk_DllBattleMatch_Seq10Step_17D24Ev
void Unk_DllBattleMatch_Seq::Step_17D24() {
    if (m_state38 == 12) {
        SetMode4A(3);
        SetIfZero(4);
        m_flag3C = 1;
    }
}

//! DllBattleMatch:0x0000B89C _ZN22Unk_DllBattleMatch_Seq9Step_B89CEv
void Unk_DllBattleMatch_Seq::Step_B89C() {
    f_DllBattleMatch_0000F3B0(m_target58, 0x11);
    SetIfZero(0x14);
    m_flag3C = 1;
}

//! DllBattleMatch:0x0000B8CC _ZN22Unk_DllBattleMatch_Seq9Step_B8CCEv
void Unk_DllBattleMatch_Seq::Step_B8CC() {
    f_DllBattleMatch_0000F3B0(m_target58, 0x13);
    SetMode4A(7);
    SetIfZero(3);
    m_flag3C = 1;
}

//! DllBattleMatch:0x000136EC _ZN22Unk_DllBattleMatch_Seq10Step_136ECEv
void Unk_DllBattleMatch_Seq::Step_136EC() {
    f_DllBattleMatch_0000F3B0(m_target58, 7);
    SetMode4A(7);
    SetIfZero(2);
    m_flag3C = 1;
}

//! DllBattleMatch:0x0000A8F4 _ZN22Unk_DllBattleMatch_Seq9Step_A8F4Ev
void Unk_DllBattleMatch_Seq::Step_A8F4() {
    if (m_state38 == 1) {
        f_DllBattleMatch_0000F3B0(m_target5C, 3);
        SetIfZero(0x12);
        m_flag3C = 1;
    }
}

//! DllBattleMatch:0x00010304 _ZN22Unk_DllBattleMatch_Seq10Step_10304Ev
void Unk_DllBattleMatch_Seq::Step_10304() {
    if (m_state38 == 1) {
        f_DllBattleMatch_0000F3B0(m_target58, 3);
        SetMode4A(7);
        SetIfZero(1);
        m_flag3C = 1;
    }
}

//! DllBattleMatch:0x0001141C _ZN22Unk_DllBattleMatch_Seq10Step_1141CEv
bool Unk_DllBattleMatch_Seq::Step_1141C() {
    Unk_DllBattleMatch_SeqProc* p = m_proc14;
    p->m_d0 = 1;
    sub_00355F38(p->m_cc, 1);
    return true;
}

//! DllBattleMatch:0x00018C08 _ZN22Unk_DllBattleMatch_Seq10Step_18C08Ev
bool Unk_DllBattleMatch_Seq::Step_18C08() {
    Unk_DllBattleMatch_SeqProc* p = m_proc14;
    p->m_d0 = 0;
    sub_00355F38(p->m_cc, 0);
    return true;
}

//! DllBattleMatch:0x00018C28 _ZN22Unk_DllBattleMatch_Seq10Step_18C28Ev
bool Unk_DllBattleMatch_Seq::Step_18C28() {
    if (m_kind49 == 0x1A || m_kind49 == 0x18) {
        Unk_DllBattleMatch_SeqProc* p = m_proc14;
        p->m_d0 = 1;
        sub_00355F38(p->m_cc, 1);
    }
    return true;
}

// 108A8/10A70 (128 B, two identical Seq methods clearing the c4/c5 flags): this/proc registers come out
// swapped (r4/r5) in every form tried; left unmatched.
inline void Unk_DllBattleMatch_Seq::SetIfZero(u8 v) {
    if (m_cursor48 == 0) m_cursor48 = v;
}

inline void Unk_DllBattleMatch_Seq::SetMode4A(u8 v) { m_mode4A = v; }

inline void Unk_DllBattleMatch_Seq::SetMode60(u8 v) { m_mode60 = v; }
