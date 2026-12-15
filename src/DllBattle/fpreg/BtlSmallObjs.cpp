//@flags: fpreg
// built without --no_allow_fpreg_for_nonfpdata (tools/g6/flagprobe.py): moved from BtlSmallObjs.cpp

#include "DllBattle/BtlSmallObjs.h"
u32 sub_0014EA9C(u32, u32, u32);
Unk_DllBattle_Box84c* sub_00484D4C(Unk_DllBattle_Box84c*);
void operator delete(void*);
void Unk_DllBattle_Scale40::setScale(bool soften, f32 v) {
    if (soften) {
        v = 1.0f + (v - 1.0f) * 0.5f;
    }
    m_40 = v;
    m_44 = v;
    m_48 = v;
    m_4c = 1;
}

//! DllBattle:0x00050EC8 _ZN21Unk_DllBattle_Words1c7setWordEjj
void Unk_DllBattle_Words1c::setWord(u32 i, u32 v) {
    if (i >= 7) sub_0014EA9C(0, 0, 0);
    m_words[i] = v;
}

//! DllBattle:0x000510C0 _ZNK21Unk_DllBattle_Range145rangeEj
u8 Unk_DllBattle_Range14::range(u32 i) const {
    if (m_count <= i) sub_0014EA9C(0, 0, 0);
    return m_recs[i].m_hi - m_recs[i].m_lo;
}
