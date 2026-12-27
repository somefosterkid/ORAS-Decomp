//@flags: O2
//! DllSangoZukan:0x000152BC sub_DllSangoZukan_000152BC
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AF4.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Obj284.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000780.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000B08.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000B10.h"

extern "C" void sub_DllSangoZukan_000152BC(Unk_DllSangoZukan_vtable_00030AF4 *object, s32 value)
{
    const float k50 = 50.0f;
    const float k85 = 0.0f;
    s8 value2;
    if (value != 0) {
        if (object->m_2f5 != 0) {
            return;
        }
        sub_DllSangoZukan_00000B08(object->m_284->m_8, 1);
        sub_DllSangoZukan_00000B10(object->m_284->m_c, 1.0f);
        object->m_284->m_1c->m_40->m_a4 = k50;
        object->m_284->m_1c->m_40->m_a8 = 0.25f;
        sub_DllSangoZukan_00000780(object->m_284->m_1c->m_40->m_a0, 10.0f);
        value2 = 1;
    } else {
        if (object->m_2f5 == 0) {
            return;
        }
        sub_DllSangoZukan_00000B08(object->m_284->m_8, 0);
        sub_DllSangoZukan_00000B10(object->m_284->m_c, k85);
        object->m_284->m_1c->m_40->m_a4 = k50;
        object->m_284->m_1c->m_40->m_a8 = k85;
        sub_DllSangoZukan_00000780(object->m_284->m_1c->m_40->m_a0, 10.0f);
        value2 = 0;
    }
    object->m_2f5 = value2;
    return;
}
