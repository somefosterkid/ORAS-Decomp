//! DllPssMessageWindow:0x00000788 _ZN39Unk_DllPssMessageWindow_vtable_0000224CD0Ev
#include "DllPssMessageWindow/Unk_DllPssMessageWindow_vtable_000022F8.h"

static __forceinline void Del(Unk_DllPssMessageWindow_Owned8 *&p) { if (p) { sub_DllPssMessageWindow_000001F0(p); if (p) { delete p; p = 0; } } }
Unk_DllPssMessageWindow_vtable_0000224C::~Unk_DllPssMessageWindow_vtable_0000224C() {
    Del(m_8);
    if (m_inner) {
        m_inner->vf6();
        m_inner = 0;
    }
    m_c.sub_00361208();
}
