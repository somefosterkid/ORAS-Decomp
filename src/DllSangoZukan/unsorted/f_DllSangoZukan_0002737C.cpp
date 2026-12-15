#include "Unk_Cycle12Ext.h"

// destroys the owned object at +0x1C if there is one, then steps; 0
//! DllSangoZukan:0x0002737C f_DllSangoZukan_0002737C
int f_DllSangoZukan_0002737C(Unk_Cycle12Owner1C* p) {
    if (p->m_owned1C) {
        delete p->m_owned1C;
        p->m_owned1C = 0;
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}
