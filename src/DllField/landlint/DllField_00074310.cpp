//! DllField:0x00074310 sub_DllField_00074310
#include "types.h"
#include "DllField/sub_DllField_00074310.h"

extern "C" Unk_DllField_vtable_0010A998_Cell *sub_DllField_00074310(Unk_DllField_vtable_0010A998 *menu, s32 id0, s32 id1)
{
    s32 i;
    if ((menu->m_c[0].m_0 == id0) && (menu->m_c[0].m_4 == id1)) {
        return &menu->m_c[0];
    }
    i = 1;
    while (1) {
        if ((menu->m_c[i].m_0 == id0) && (menu->m_c[i].m_4 == id1)) {
            return &menu->m_c[i];
        }
        if ((menu->m_c[i + 1].m_0 == id0) && (menu->m_c[i + 1].m_4 == id1)) {
            return &menu->m_c[i + 1];
        }
        i += 2;
        if (i >= 7) {
            return 0;
        }
    }
}
