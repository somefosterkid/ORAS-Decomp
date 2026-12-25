//@flags: fpreg
//! DllField:0x000AF2B8 sub_DllField_000AF2B8
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "DllField/Unk_DllField_PmnStateCalls.h"
#include "DllField/sub_DllField_00003E70.h"
#include "proto/sub_DllField_0007412C.h"
#include "main/Unk_main_00407A74.h"

extern s32 data_DllField_000FBEB0[];

extern "C" s32 sub_DllField_000AF2B8(Unk_DllField_vtable_0010A998 *self, s32 arg1, s32 arg2) {
    s32 var_r3;
    s32 temp_r2;
    s32 var_r8;
    u32 var_r4;
    Unk_main_00407A74_Rec *temp_r5;
    if (sub_DllField_00001300(self->m_98[0].m_0, 0x59)->m_b7 & 1) {
        var_r8 = 1;
    } else {
        var_r8 = 0;
    }
    if (arg1 != 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    sub_DllField_0007412C(self, 0, 0x59, var_r3);
    temp_r5 = sub_DllField_00003A68(self->m_110);
    if (arg1 == 1) {
        if (sub_DllField_00003E70(self->m_104, temp_r5->m_id) < 5U) {
            sub_DllField_0007412C(self, 0, 0x59, 0);
            return 1;
        }
        if (arg2 != 0) {
            var_r4 = 0;
            do {
                temp_r2 = data_DllField_000FBEB0[var_r4];
                if ((u32) temp_r5->m_f > var_r4) {
                    sub_DllField_0007412C(self, 0, temp_r2, 1);
                } else {
                    sub_DllField_0007412C(self, 0, temp_r2, 0);
                }
                var_r4 += 1;
            } while (var_r4 < 3U);
            if ((u32) temp_r5->m_f >= 3U) {
                sub_DllField_0007412C(self, 0, 0x51, 1);
            } else {
                sub_DllField_0007412C(self, 0, 0x51, 0);
            }
        }
    }
    if ((var_r8 == 0) && (arg1 == 1)) {
        return 0;
    }
    return 1;
}
