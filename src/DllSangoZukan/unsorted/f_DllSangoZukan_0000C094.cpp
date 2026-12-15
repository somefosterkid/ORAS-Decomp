#include "Unk_Cycle12Ext.h"

// sets the flag at +0x45, tells the object at +0x38 (if any), then steps; 0
//! DllSangoZukan:0x0000C094 f_DllSangoZukan_0000C094
int f_DllSangoZukan_0000C094(Unk_Cycle12Obj38* p) {
    p->m_flag45 = 1;
    if (p->m_obj38) {
        f_DllSangoZukan_00000798(p->m_obj38, 0);
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}
