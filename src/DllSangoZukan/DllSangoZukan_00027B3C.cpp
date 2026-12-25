//@flags: fpreg
//! DllSangoZukan:0x00027B3C _ZN33Unk_DllSangoZukan_vtable_00031150D1Ev
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00031150.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030F04.h"
Unk_DllSangoZukan_vtable_00031150::~Unk_DllSangoZukan_vtable_00031150()
{
    if (m_4 != 0) {
        Unk_DllSangoZukan_vtable_00031150_Poly *temp_r0;
        sub_DllSangoZukan_000002B0(0, 0, 0);
        if ((m_4 != 0) && (temp_r0 = m_10, (temp_r0 != 0))) {
            temp_r0->vf1();
            m_10 = 0;
        }
    }
}
