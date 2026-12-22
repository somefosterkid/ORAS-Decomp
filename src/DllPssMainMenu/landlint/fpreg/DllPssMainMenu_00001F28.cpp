//@flags: fpreg
//! DllPssMainMenu:0x00001F28 _ZN34Unk_DllPssMainMenu_vtable_00003414D0Ev
#include "types.h"
#include "DllPssMainMenu/Unk_DllPssMainMenu_vtable_00003414.h"
extern "C" void sub_DllPssMainMenu_000003E0(Unk_DllPssMainMenu_vtable_00003414 *self);
extern "C" void sub_DllPssMainMenu_000003E8(Unk_DllPssMainMenu_vtable_00003414 *self);
Unk_DllPssMainMenu_vtable_00003414::~Unk_DllPssMainMenu_vtable_00003414()
{
    sub_DllPssMainMenu_000003E0(this);
    sub_DllPssMainMenu_000003E8(this);
    if (m_78 != 0) {
        m_78->vf1();
        m_78 = 0;
    }
}
