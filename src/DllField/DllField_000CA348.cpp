//! DllField:0x000CA348 sub_DllField_000CA348
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "DllField/Unk_DllField_pmf_000FA970.h"
#include "DllField/sub_DllField_00003B18.h"
#include "DllField/sub_DllField_000CA430.h"
#include "DllField/sub_DllField_000D06FC.h"
#include "DllField/sub_DllField_000D019C.h"
#include "proto/sub_DllField_0006D1EC.h"

extern "C" s32 sub_DllField_000CA348(Unk_DllField_vtable_0010B094 *object) {
    Unk_DllField_vtable_0010B094 *object2 = object; // needed for the match
    u16 value;
    if (object2->m_20 != 0) {
        return 1;
    }
    if (object2->m_11a == 1) {
        if ((value = object2->m_11c) != 0) {
            object2->m_11c = (u16) (value - 1);
        } else {
            sub_DllField_0006D1EC(object2, object2->m_70, 0xA5, 1);
            object2->m_11a = 0U;
        }
    }
    if (object->m_a6 == 1) {
        if (object->m_9d == 0) {
            sub_DllField_00003B18(object->m_7c);
        }
        sub_DllField_000CA430(object2);
        sub_DllField_000D06FC(object2);
        object2->m_cc = (object2->*data_DllField_000FA970[object2->m_cc])();
    }
    if (object->m_fb != 0) {
        sub_DllField_000D019C(object);
        object->m_fb = 0U;
    }
    return 0;
}
