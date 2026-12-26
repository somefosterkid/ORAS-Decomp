//! DllField:0x00031AF0 sub_DllField_00031AF0
#include "types.h"
#include "proto/sub_DllField_00000310.h"
#include "DllField/sub_DllField_00000B20.h"
#include "DllField/Unk_DllField_vtable_00107938.h"
typedef long long s64;
typedef unsigned long long u64;

#include "DllField/sub_DllField_00000328.h"
#include "DllField/sub_DllField_000004A8.h"

extern "C" s32 sub_DllField_00001C48(s32, int, int, int, int);

extern "C" s32 sub_DllField_00031AF0(Unk_DllField_vtable_00107938 *object, void *context) {
    s32 value;
    u16 *ptr;

    if (sub_DllField_00000310(sub_DllField_00000B20(sub_DllField_000004A8(context), 0), 0x10, 0) != 0) {
        ptr = (u16 *)(object->m_1c);
        *ptr += 1;
        sub_DllField_00000328(0xA0095, 0, -1, 0);
        sub_DllField_00001C48(object->m_18, 1, 0, 0, 0);
    }
    value = object->m_20 - 1;
    object->m_20 = value;
    if (value > 0) {
        return 0;
    }
    return 1;
}
