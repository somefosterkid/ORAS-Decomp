//@flags: O2
//! DllField:0x000AFC7C sub_DllField_000AFC7C
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "proto/sub_DllField_0007412C.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "DllField/Unk_DllField_PmnStateCalls.h"
#include "DllField/sub_DllField_00003E70.h"
#include "DllField/sub_DllField_00073E1C.h"

static inline void TwinHeld(Unk_DllField_vtable_0010A998 *arg0, s32 var_r3, int item)
{
    sub_DllField_0007412C(arg0, 0, item, var_r3);
}
extern "C" s32 sub_DllField_000AFC7C(Unk_DllField_vtable_0010A998 *arg0, s32 arg1) {
    s32 var_r3;
    s32 var_r6;
    u16 temp_r1;
    u32 var_r0;
    s32 one;
    if (sub_DllField_00001300(arg0->m_98[0].m_0, 0x53)->m_b7 & 1) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    one = 1;
    if (arg1 != 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    TwinHeld(arg0, var_r3, 0x53);
    if (arg1 != 0) {
        temp_r1 = sub_DllField_00003A68(arg0->m_110)->m_id;
        if (temp_r1 == 0) {
            var_r0 = 0;
        } else {
            var_r0 = sub_DllField_00003E70(static_cast<Unk_main_004EBB0C_Arg0 *>(arg0->m_104), temp_r1);
            if (var_r0 >= 0x3E8U) {
                var_r0 = 0x3E7;
            }
        }
        sub_DllField_00073E1C(arg0, 0, 0x2B, 0x15, var_r0, 3, 0, 0, one);
        sub_DllField_0007412C(arg0, 0, 0x2B, 1);
        sub_DllField_0007412C(arg0, 0, 0x29, 1);
    }
    if ((var_r6 == 0) && (arg1 == 1)) {
        return 0;
    }
    return 1;
}
