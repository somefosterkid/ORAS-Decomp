#include "Unk_Cycle12Ext.h"

// destroys the owned object at +0x20 if there is one, then steps; 0
//! DllSangoZukan:0x0000466C f_DllSangoZukan_0000466C
int f_DllSangoZukan_0000466C(Unk_Cycle12Owner20* p) {
    if (p->m_owned20) {
        delete p->m_owned20;
        p->m_owned20 = 0;
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}
