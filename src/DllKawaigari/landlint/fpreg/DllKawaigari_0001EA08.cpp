//@flags: fpreg
//! DllKawaigari:0x0001EA08 _ZN32Unk_DllKawaigari_vtable_000E2014D1Ev
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_vtable_000E2014.h"

Unk_DllKawaigari_vtable_000E2014::~Unk_DllKawaigari_vtable_000E2014()
{
    if (m_1b8 != 0) {
        m_1b8->vf1();
    }
}
