//@flags: fpreg
#include "DllBattle/Unk_DllBattle_vtable_000E5F74.h"
#include "proto/sub_00139404.h"
#include "proto/sub_00372174.h"
#include "proto/sub_DllBattle_00000190.h"
#include "proto/sub_DllBattle_00000218.h"
#include "proto/sub_DllBattle_00057BE4.h"
template <class T> static __forceinline void Del(T *p) { delete p; }
//! DllBattle:0x000A4FF4 _ZN29Unk_DllBattle_vtable_000E5F74D0Ev
Unk_DllBattle_vtable_000E5F74::~Unk_DllBattle_vtable_000E5F74() {
    Del(m_ec);
    Del(m_e8);
    if (m_d0 != 0) {
        m_d0->~Unk_DllBattle_vtable_000E5F74_Poly();
    }
    void *h = m_1c;
    sub_00139404(h, m_e0);
    sub_00372174(h, m_e4);
    sub_DllBattle_00057BE4(this);
    sub_00372174(m_1c, m_2c);
    sub_00372174(m_1c, m_28);
    ReleaseHandle30();
    sub_DllBattle_00000190();
    sub_DllBattle_00000218();
}
