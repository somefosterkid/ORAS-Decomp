//! DllField:0x00031AF0 sub_DllField_00031AF0
#include "types.h"
#include "proto/sub_DllField_00000310.h"
#include "DllField/sub_DllField_00000B20.h"
#include "DllField/Unk_DllField_vtable_00107938.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



#include "DllField/sub_DllField_00000328.h"
#include "DllField/sub_DllField_000004A8.h"

extern "C" s32 sub_DllField_00001C48(s32, int, int, int, int);





extern "C" s32 sub_DllField_00031AF0(Unk_DllField_vtable_00107938 *arg0, s32 arg1) {
    s32 temp_r0_2;
    u16 *temp_r0;

    if (sub_DllField_00000310(sub_DllField_00000B20(sub_DllField_000004A8(arg1), 0), 0x10, 0) != 0) {
        temp_r0 = (u16 *)(arg0->m_1c);
        *temp_r0 += 1;
        sub_DllField_00000328(0xA0095, 0, -1, 0);
        sub_DllField_00001C48(arg0->m_18, 1, 0, 0, 0);
    }
    temp_r0_2 = arg0->m_20 - 1;
    arg0->m_20 = temp_r0_2;
    if (temp_r0_2 > 0) {
        return 0;
    }
    return 1;
}
