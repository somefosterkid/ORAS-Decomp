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

inline void Unk_DllBattleMatch_Seq::SetIfZero(u8 v) {
    if (m_cursor48 == 0) m_cursor48 = v;
}

inline void Unk_DllBattleMatch_Seq::SetMode4A(u8 v) { m_mode4A = v; }

inline void Unk_DllBattleMatch_Seq::SetMode60(u8 v) { m_mode60 = v; }
