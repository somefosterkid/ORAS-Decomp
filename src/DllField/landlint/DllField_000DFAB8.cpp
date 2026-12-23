//! DllField:0x000DFAB8 sub_DllField_000DFAB8
#include "types.h"
#include "DllField/FieldOwnerTeardown.h"
#include "DllField/Unk_DllField_struct_000DFAB8_A1.h"
#include "DllField/Unk_DllField_struct_000DFAB8_A2.h"
#include "DllField/Unk_DllField_struct_000DFAB8_A2_14.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllField_00005AA0(s32, void *);
extern "C" s32 sub_DllField_00005AA8(s32, void *);



extern s32 sub_0039D358;

static s32 sub_DllField_000DFAB8_body(Unk_DllField_struct_000DFAB8_A1 *arg1, Unk_DllField_struct_000DFAB8_A2 *arg2, u8 *k0) {
    u8 *temp_r0;
    s32 temp_r5;

    temp_r5 = arg2->m_14->m_34;
    s32 temp_r5_s = temp_r5;
    sub_DllField_00005AA0(temp_r5_s, arg1->m_4);
    sub_DllField_00005AA8(temp_r5, arg1->m_4);
    temp_r0 = arg1->m_4;
    if (temp_r0 != 0) {
        sub_DllField_00001760(temp_r0, &sub_0039D358);
        arg1->m_4 = k0;
    }
    return 1;
}

extern "C" s32 sub_DllField_000DFAB8(s32 arg0, Unk_DllField_struct_000DFAB8_A1 *arg1, Unk_DllField_struct_000DFAB8_A2 *arg2) {
    return sub_DllField_000DFAB8_body(arg1, arg2, 0);
}
