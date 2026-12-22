#include "DllField/Unk_DllField_vtable_001070FC.h"
#include "proto/sub_DllField_00000228.h"
#include "proto/sub_DllField_00000740.h"
#include "proto/sub_DllField_00000748.h"
#include "proto/sub_DllField_00000900.h"
#include "proto/sub_DllField_00000908.h"

//! DllField:0x000E93D0 _ZThn116_N28Unk_DllField_vtable_001070FC10InputStateEPvb
bool Unk_DllField_vtable_001070FC::InputState(void *src, bool busy)
{
    s32 pane = m_78 ? 0x11 : 0x2a;
    s32 x = sub_DllField_00000900(src);
    s32 y = sub_DllField_00000748(src);
    m_79 = busy;
    if (!sub_DllField_00000740(src) || sub_DllField_00000908(sub_DllField_00000228(this), 0, pane, x, y, 0)) {
        return true;
    }
    if (m_84) {
        m_84->vf2();
    }
    return false;
}
