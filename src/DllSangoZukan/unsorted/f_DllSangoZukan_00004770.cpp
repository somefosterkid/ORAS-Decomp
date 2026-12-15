#include "Unk_Cycle12Ext.h"

//! DllSangoZukan:0x00004770 f_DllSangoZukan_00004770
int f_DllSangoZukan_00004770(Unk_Cycle12Obj20* p) {
    if (f_DllSangoZukan_0001902C(p->m_obj20)) {
        return 1;
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}
