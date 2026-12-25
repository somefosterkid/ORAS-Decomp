//@flags: fpreg
//! DllBattle:0x000575CC _ZN29Unk_DllBattle_vtable_000E5B10D1Ev
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5B10.h"
#include "proto/sub_00139404.h"
#include "proto/sub_0014E380.h"
#include "proto/sub_DllBattle_00057BE4.h"

extern "C" u32 sub_00117514();

inline void Unk_DllBattle_vtable_000E5B10::Terminate()
{
    Unk_main_Sheet0034CE9C *sheet = m_118;
    if (sheet != 0) {
        delete sheet;
        m_118 = 0;
    }
    if (m_11c != 0) {
        delete m_11c;
        m_11c = 0;
    }
    delete m_d0;
    if (m_110 != 0) {
        void *h = m_1c;
        sub_00139404(h, m_110);
        sub_00372174(h, m_114);
        sub_DllBattle_00057BE4(this);
        m_110 = 0;
    }
    sub_0014E380();
    sub_00117514();
    if (m_108 != 0) {
        ::operator delete(m_108);
    }
}

Unk_DllBattle_vtable_000E5B10::~Unk_DllBattle_vtable_000E5B10()
{
    Terminate();
}
