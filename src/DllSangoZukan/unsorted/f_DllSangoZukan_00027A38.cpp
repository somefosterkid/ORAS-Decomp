#include "Unk_Cycle12Ext.h"

// destroys the owned object at +0x10 if there is one, then steps; 0
//! DllSangoZukan:0x00027A38 f_DllSangoZukan_00027A38
int f_DllSangoZukan_00027A38(Unk_Cycle12Owner10* p) {
    if (p->m_owned10) {
        delete p->m_owned10;
        p->m_owned10 = 0;
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}
