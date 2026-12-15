// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "types.h"
#include "DllPssMessageWindow/Unk_DllPssMessageWindow_vtable_00002264.h"


//! DllPssMessageWindow:0x00001580 _ZN39Unk_DllPssMessageWindow_vtable_00002264D1Ev
Unk_DllPssMessageWindow_vtable_00002264::~Unk_DllPssMessageWindow_vtable_00002264()
{
    if (m_owned) {
        m_owned->vf3();
        m_owned = 0;
    }
    ReleaseA();
    ReleaseB();
}

