//@flags: fpreg
//! DllPssMessageWindow:0x00001514 _ZN39Unk_DllPssMessageWindow_vtable_00002264D0Ev
#include "types.h"
#include "DllPssMessageWindow/Unk_DllPssMessageWindow_vtable_00002264.h"
extern "C" void sub_DllPssMessageWindow_00000350(Unk_DllPssMessageWindow_vtable_00002264 *self);
extern "C" void sub_DllPssMessageWindow_00000358(Unk_DllPssMessageWindow_vtable_00002264 *self);
Unk_DllPssMessageWindow_vtable_00002264::~Unk_DllPssMessageWindow_vtable_00002264()
{
    if (m_owned != 0) {
        m_owned->vf3();
        m_owned = 0;
    }
    sub_DllPssMessageWindow_00000350(this);
    sub_DllPssMessageWindow_00000358(this);
}
