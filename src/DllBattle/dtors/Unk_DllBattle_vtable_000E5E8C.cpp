#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"
#include "proto/sub_003AA244.h"

//! DllBattle:0x00057B54 _ZN29Unk_DllBattle_vtable_000E5E8CD2Ev
Unk_DllBattle_vtable_000E5E8C::~Unk_DllBattle_vtable_000E5E8C()
{
    sub_00365388();
    if (m_14 != 0) {
        delete m_14;
        m_14 = 0;
    }
    if (m_18 != 0) {
        delete m_18;
        m_18 = 0;
    }
    if (m_c != 0) {
        sub_003AA244(m_c);
        m_c = 0;
    }
    if (m_10 != 0) {
        sub_003AA244(m_10);
        m_10 = 0;
    }
}
