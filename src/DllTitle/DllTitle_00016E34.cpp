//! DllTitle:0x00016E34 sub_DllTitle_00016E34
#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F2A8.h"

extern "C" s32 sub_DllTitle_00016E34(Unk_DllTitle_vtable_0001F2A8 *object)
{
    s32 state;
    u8 *flag;

    if (object->m_38.m_10 != 0) {
        if (object->m_38.m_c != 0) {
            object->m_38.m_c->vf4();
            delete object->m_38.m_c;
        }
        object->m_38.m_c = object->m_38.m_10;
        object->m_38.m_10->vf2();
        object->m_38.m_10 = 0;
    }
    else if (object->m_38.m_c != 0) {
        state = object->m_38.m_c->vf3();
        if (state != 0) {
            if (state != 1) {
                if (state != 2) {
                    return 0;
                }
                object->m_38.m_14 = 2;
                return 1;
            }
            flag = object->m_38.m_1c;
            object->m_38.m_14 = 1;
            if (flag != 0) {
                *flag = 1;
            }
            return 1;
        }
    }
    return 0;
}
