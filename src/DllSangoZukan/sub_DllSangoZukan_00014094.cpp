//@flags: O2
//! DllSangoZukan:0x00014094 sub_DllSangoZukan_00014094
#include "types.h"
#include "Unk_DllSangoZukan_vtable_00030FF8.h"
#include "DllSangoZukan/sub_DllSangoZukan_000003E8.h"
#include "DllSangoZukan/sub_DllSangoZukan_000002F0.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000660.h"

extern "C" void sub_DllSangoZukan_00014094(Unk_DllSangoZukan_vtable_00030FF8 *object)
{
    s32 k1;
    s32 k0;
    if (object->m_link18->m_30 != 0) {
        sub_DllSangoZukan_000003E8(object->m_link18->m_30->m_20, 0);
    }
    k1 = 1;
    k0 = 0;
    u8 t = (u8)(object->m_48->m_flag & 0xFE);
    object->m_48->m_flag = t;
    sub_DllSangoZukan_000002F0(object->m_3c);
    object->m_644 = k0;
    object->m_clear65C = k0;
    object->m_68c = k0;
    sub_DllSangoZukan_00000660(object->m_6ac->m_18, k1);
    object->m_668 = k0;
}
