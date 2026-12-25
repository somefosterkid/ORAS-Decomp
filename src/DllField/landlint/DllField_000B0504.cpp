//! DllField:0x000B0504 sub_DllField_000B0504
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/sub_DllField_00001308.h"
#include "DllField/sub_DllField_00004E40.h"

extern "C" u32 sub_DllField_000B0504(Unk_DllField_vtable_0010A998 *object)
{
    u32 result;
    int value;
    result = sub_DllField_00001308(object->m_c0);
    if (result != 0 && result != 1) {
        if (result != 2) {
            if (result != 3) {
                return 0;
            }
            value = sub_DllField_00004EA0(object->m_c0);
            if (value == 0) {
                object->vf4(1);
            } else if (value == 1) {
                object->vf4(2);
            } else if (value == 2) {
                value = sub_DllField_00004E40(object->m_10c);
                if (value == 0) {
                    object->vf4(0x11);
                } else {
                    object->vf4(3);
                }
            } else if (value == 3) {
                object->vf4(4);
            } else if (value == 4) {
                value = sub_DllField_00004950(object->m_100->m_18c);
                if (value == 0) {
                    object->vf4(8);
                }
            } else if (value == 5) {
                value = sub_DllField_00004950(object->m_100->m_18c);
                if (value == 0) {
                    object->vf4(9);
                }
            } else if (value == 6) {
                object->vf4(0xb);
            } else if (value == 7) {
                object->vf4(0x14);
            } else if (value == 8) {
                object->vf4(0xc);
            }
        }
        result = 1;
    }
    return result;
}

