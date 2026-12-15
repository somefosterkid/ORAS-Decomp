#include "Unk_Cycle12Ext.h"

// ends the step with 1 while the object at +0x10 does not report ready, else steps; 0
//! DllSangoZukan:0x000279F0 f_DllSangoZukan_000279F0
int f_DllSangoZukan_000279F0(Unk_Cycle12Obj10* p) {
    if (!f_DllSangoZukan_00028A50(p->m_obj10)) {
        return 1;
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}
