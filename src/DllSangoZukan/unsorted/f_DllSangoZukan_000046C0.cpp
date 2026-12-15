#include "Unk_Cycle12Ext.h"

//! DllSangoZukan:0x000046C0 f_DllSangoZukan_000046C0
int f_DllSangoZukan_000046C0(Unk_Cycle12Chain* p) {
    f_DllSangoZukan_000016F0(p->m_obj20);
    f_DllSangoZukan_000003E0(p->m_mid10->m_inner40->m_obj34, 0, 1.0f);
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}
