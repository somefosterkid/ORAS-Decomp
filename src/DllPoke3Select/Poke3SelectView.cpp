//@flags: fpreg
#include "types.h"
#include "proto/f_DllPoke3Select_00002728.h"
#include "proto/sub_DllPoke3Select_0000183C.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007988.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"

// D1 2050 / D0 1F9C: not matching yet (vptr stores scheduled before the m_b8 load in the game)
Unk_DllPoke3SelectVtable_00007988::~Unk_DllPoke3SelectVtable_00007988()
{
    if (m_b8) {
        sub_0035E5D8(m_b8);
        delete m_b8;
        m_b8 = 0;
    }
    if (m_a8) {
        m_a8->vf1();
        m_a8 = 0;
    }
    if (m_a4) {
        m_a4->vf1();
        m_a4 = 0;
    }
    if (m_88) {
        m_88->vf1();
        m_88 = 0;
    }
    ReleaseA();
}

// the function after this one: the linker turned the tail call into a NOP

//! DllPoke3Select:0x00002708 Unk_DllPoke3SelectVtable_00007988::vf8
void Unk_DllPoke3SelectVtable_00007988::vf8()
{
    sub_0033DE28(this);
    sub_DllPoke3Select_0000183C(this);
    f_DllPoke3Select_00002728(m_a8);
}
