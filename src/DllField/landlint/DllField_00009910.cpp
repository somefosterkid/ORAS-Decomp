//! DllField:0x00009910 _ZN28Unk_DllField_vtable_00106C58D1Ev
#include "DllField/Unk_DllField_vtable_00106C58.h"

static __forceinline void ReleaseView(Unk_DllField_vtable_00106CE0 *&view)
{
    if (view != 0) {
        sub_DllField_00092F88(view);
        if (view != 0) {
            delete view;
            view = 0;
        }
    }
}

Unk_DllField_vtable_00106C58::~Unk_DllField_vtable_00106C58()
{
    ReleaseView(m_4);
    if (m_28 != 0) {
        delete m_28;
        m_28 = 0;
    }
    (*m_20)->vf2();
    m_8.sub_00361208();
}
