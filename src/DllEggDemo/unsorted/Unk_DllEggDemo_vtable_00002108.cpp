#include "DllEggDemo/Unk_DllEggDemo_vtable_00002108.h"

//! DllEggDemo:0x00001534 _ZN30Unk_DllEggDemo_vtable_000021083vf4Ev
void Unk_DllEggDemo_vtable_00002108::vf4() {
    Unk_DllEggDemo_Work* w = m_work;
    if (w->m_1C) {
        f_DllEggDemo_00000E74(*w->m_1C);
        if (w->m_C) {
            sub_0035E380(w->m_C);
        }
    }
}
