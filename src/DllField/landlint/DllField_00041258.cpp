//! DllField:0x00041258 sub_DllField_00041258
#include "types.h"
#include "DllField/FieldEvActor.h"
#include "DllField/Unk_DllField_struct_00041258.h"
#include "DllField/Unk_DllField_struct_00041258_10.h"
#include "proto/sub_DllField_00000BD0.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00001FE8.h"
#include "DllField/sub_DllField_00001FF0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;










extern "C" s32 sub_DllField_00041258(Unk_DllField_struct_00041258 *arg0) {
    s32 temp_r0_3;
    u8 *temp_r6;
    u16 temp_r0;
    FieldEvActor *temp_r0_2;

    Unk_DllField_struct_00041258_10 *arg0_s10 = (Unk_DllField_struct_00041258_10 *)(&arg0->m_10);
    temp_r0 = arg0_s10->m_0;
    if ((u32) temp_r0 < 2U) {
        arg0_s10->m_0 = (u16) (temp_r0 + 1);
        return 2;
    }
    temp_r6 = (u8 *)(arg0->m_0);
    temp_r0_2 = (FieldEvActor *)sub_DllField_00000BD0(temp_r6);
    if (temp_r0_2 != 0) {
        s32 const &c0 = 6; temp_r0_2->m_1e4 = c0;
        s8 const &c1 = 1; temp_r0_2->m_1e0 = c1;
    }
    sub_DllField_00001FE8(arg0->m_0, &arg0_s10->m_4);
    sub_DllField_00001FF0(temp_r6);
    sub_DllField_00001F00(arg0->m_0, 0x10);
    temp_r0_3 = arg0->m_c;
    if ((s32) (temp_r0_3 + 1) >= 0) {
        arg0->m_c = (s32) (temp_r0_3 + 1);
    }
    return 1;
}
