//@flags: fpreg
//! DllSubScreenTutorial:0x00001200 _ZN40Unk_DllSubScreenTutorial_vtable_000022B0D0Ev
#include "types.h"
#include "DllSubScreenTutorial/Unk_DllSubScreenTutorial_vtable_000022B0.h"
extern "C" void sub_DllSubScreenTutorial_00000340(Unk_DllSubScreenTutorial_vtable_000022B0 *self);
extern "C" void sub_DllSubScreenTutorial_00000348(Unk_DllSubScreenTutorial_vtable_000022B0 *self);
Unk_DllSubScreenTutorial_vtable_000022B0::~Unk_DllSubScreenTutorial_vtable_000022B0()
{
    sub_DllSubScreenTutorial_00000340(this);
    if (m_78 != 0) {
        m_78->vf1();
        m_78 = 0;
    }
    sub_DllSubScreenTutorial_00000348(this);
}
