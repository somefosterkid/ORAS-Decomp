#include "Unk_Cycle12Ext.h"

//! DllSangoZukan:0x00027CD8 f_DllSangoZukan_00027CD8
int f_DllSangoZukan_00027CD8(Unk_Cycle12Obj14* p) {
    if (!f_DllSangoZukan_00028A50(p->m_obj14)) {
        return 1;
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}
