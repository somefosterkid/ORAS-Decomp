#include "Unk_Cycle12Ext.h"

//! DllSangoZukan:0x000285F0 f_DllSangoZukan_000285F0
int f_DllSangoZukan_000285F0(Unk_Cycle12Obj28* p) {
    if (!f_DllSangoZukan_00000E48(p->m_obj28)) {
        return 1;
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}
