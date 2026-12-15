#include "Unk_Cycle12Ext.h"

//! DllSangoZukan:0x0000C038 f_DllSangoZukan_0000C038
int f_DllSangoZukan_0000C038(Unk_Cycle12Clear* p) {
    p->m_value28 = 0;
    p->m_flags34[0] = 0;
    p->m_flags34[1] = 0;
    p->m_flags34[2] = 0;
    p->m_flags34[3] = 0;
    if (p->m_obj24) {
        f_DllSangoZukan_000016F0(p->m_obj24);
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}
