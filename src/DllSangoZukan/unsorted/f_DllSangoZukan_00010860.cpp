#include "Unk_Cycle12Ext.h"

// destroys the owned object at +0x4C if there is one, then steps; 0
//! DllSangoZukan:0x00010860 f_DllSangoZukan_00010860
int f_DllSangoZukan_00010860(Unk_Cycle12Owner4C* p) {
    if (p->m_owned4C) {
        delete p->m_owned4C;
        p->m_owned4C = 0;
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}
