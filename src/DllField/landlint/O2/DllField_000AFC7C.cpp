//@flags: O2
//! DllField:0x000AFC7C sub_DllField_000AFC7C
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "proto/sub_DllField_0007412C.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "DllField/Unk_DllField_PmnStateCalls.h"
#include "DllField/sub_DllField_00003E70.h"
#include "DllField/sub_DllField_00073E1C.h"

extern "C" s32 sub_DllField_000AFC7C(Unk_DllField_vtable_0010A998 *menu, s32 value) {
    s32 value2;
    s32 value3;
    u16 id;
    u32 value4;
    s32 one;
    if (sub_DllField_00001300(menu->m_98[0].m_0, 0x53)->m_b7 & 1) {
        value3 = 1;
    } else {
        value3 = 0;
    }
    one = 1;
    if (value != 0) {
        value2 = 1;
    } else {
        value2 = 0;
    }
    sub_DllField_0007412C(menu, 0, 0x53, value2);
    if (value != 0) {
        id = sub_DllField_00003A68(menu->m_110)->m_id;
        if (id == 0) {
            value4 = 0;
        } else {
            value4 = sub_DllField_00003E70(static_cast<Unk_main_004EBB0C_Arg0 *>(menu->m_104), id);
            if (value4 >= 0x3E8U) {
                value4 = 0x3E7;
            }
        }
        sub_DllField_00073E1C(menu, 0, 0x2B, 0x15, value4, 3, 0, 0, one);
        sub_DllField_0007412C(menu, 0, 0x2B, 1);
        sub_DllField_0007412C(menu, 0, 0x29, 1);
    }
    if ((value3 == 0) && (value == 1)) {
        return 0;
    }
    return 1;
}
