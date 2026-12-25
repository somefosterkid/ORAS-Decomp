//! DllSangoZukan:0x0000B11C sub_DllSangoZukan_0000B11C
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030C90.h"
#include "DllSangoZukan/sub_DllSangoZukan_000006E0.h"

extern "C" void sub_DllSangoZukan_0000B11C(Unk_DllSangoZukan_vtable_00030C90 *param_1)
{
    if (param_1->m_4 == 0) {
        return;
    }
    { Unk_DllSangoZukan_GrpOwner *c5_0 = static_cast<Unk_DllSangoZukan_GrpOwner *>(param_1->m_14); sub_DllSangoZukan_000006E0(c5_0->m_28, param_1->m_c, param_1->m_10, 0, 0, 0); }
    return;
}
