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

extern "C" s32 sub_DllField_000AF2B8(Unk_DllField_vtable_0010A998 *self, s32 value, s32 value2) {
    s32 value3;
    s32 value4;
    u32 index;
    Unk_main_00407A74_Rec *rec;
    if (sub_DllField_00001300(self->m_98[0].m_0, 0x59)->m_b7 & 1) {
        value4 = 1;
    } else {
        value4 = 0;
    }
    if (value != 0) {
        value3 = 1;
    } else {
        value3 = 0;
    }
    sub_DllField_0007412C(self, 0, 0x59, value3);
    rec = sub_DllField_00003A68(self->m_110);
    if (value == 1) {
        if (sub_DllField_00003E70(self->m_104, rec->m_id) < 5U) {
            sub_DllField_0007412C(self, 0, 0x59, 0);
            return 1;
        }
        if (value2 != 0) {
            index = 0;
            do {
                if ((u32) rec->m_f > index) {
                    sub_DllField_0007412C(self, 0, data_DllField_000FBEB0[index], 1);
                } else {
                    sub_DllField_0007412C(self, 0, data_DllField_000FBEB0[index], 0);
                }
                index += 1;
            } while (index < 3U);
            if ((u32) rec->m_f >= 3U) {
                sub_DllField_0007412C(self, 0, 0x51, 1);
            } else {
                sub_DllField_0007412C(self, 0, 0x51, 0);
            }
        }
    }
    if ((value4 == 0) && (value == 1)) {
        return 0;
    }
    return 1;
}
