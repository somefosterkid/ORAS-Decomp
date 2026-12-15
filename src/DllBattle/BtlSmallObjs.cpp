#include "DllBattle/BtlSmallObjs.h"

u32 sub_0014EA9C(u32, u32, u32);
Unk_DllBattle_Box84c* sub_00484D4C(Unk_DllBattle_Box84c*);
void operator delete(void*);

// 00029A50/00033694 setScale: soften branch computes into s1 with early mov r2,#1; 7 forms tried, DIFFER
void Unk_DllBattle_Scale40::setScale(bool soften, f32 v) {
    if (soften) {
        v = 1.0f + (v - 1.0f) * 0.5f;
    }
    m_40 = v;
    m_44 = v;
    m_48 = v;
    m_4c = 1;
}

// 00050EC8 setWord: r5/r6 swap (this/v), 5 forms tried
void Unk_DllBattle_Words1c::setWord(u32 i, u32 v) {
    if (i >= 7) sub_0014EA9C(0, 0, 0);
    m_words[i] = v;
}

// 000510C0 range: r4/r5 swap (this/i)
u8 Unk_DllBattle_Range14::range(u32 i) const {
    if (m_count <= i) sub_0014EA9C(0, 0, 0);
    return m_recs[i].m_hi - m_recs[i].m_lo;
}

//! DllBattle:0x00042810 freeBox
void Unk_DllBattle_Owner84c::freeBox() {
    if (m_box) {
        operator delete(sub_00484D4C(m_box));
    }
    m_box = 0;
}
