//! DllUSAreaBridge:0x00002280 sub_DllUSAreaBridge_00002280
#include "types.h"
#include "DllUSAreaBridge/Unk_DllUSAreaBridge_vtable_000031FC.h"

extern "C" u32 sub_DllUSAreaBridge_00002280(Unk_DllUSAreaBridge_vtable_000031FC *object)
{
    s32 value;
    if (object->m_c != 0) {
        if (object->m_10 == 0) {
            object->m_c->vf2();
            object->m_10 = object->m_10 + 1;
        } else {
            if (object->m_10 != 1) {
                if (object->m_10 != 2) {
                    return 0;
                }
                return 1;
            }
            value = object->m_c->vf3();
            if (value != 0) {
                object->m_10 = object->m_10 + 1;
            }
        }
        return 0;
    }
    return 1;
}
