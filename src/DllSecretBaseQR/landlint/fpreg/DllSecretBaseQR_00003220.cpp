//@flags: fpreg
//! DllSecretBaseQR:0x00003220 sub_DllSecretBaseQR_00003220
#include "types.h"
#include "DllSecretBaseQR/sub_DllSecretBaseQR_00000530.h"
#include "DllSecretBaseQR/Unk_DllSecretBaseQR_vtable_000054D8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "MathTypes.h"
extern "C" s32 sub_DllSecretBaseQR_000003D0(int);
extern "C" s32 sub_DllSecretBaseQR_00000420(s32, Vec4 *);
#include "DllSecretBaseQR/sub_DllSecretBaseQR_00000428.h"





extern "C" s32 sub_DllSecretBaseQR_00003220(Unk_DllSecretBaseQR_vtable_000054D8 *arg0, s32 arg1) {
    Vec4 sp10;
    s32 temp_r6;

    sp10.x = 0.0f;
    sp10.y = 0.0f;
    sp10.z = 0.0f;
    sp10.w = 1.0f;
    sub_DllSecretBaseQR_00000420(2, &sp10);
    sub_DllSecretBaseQR_00000428(2, 8);
    temp_r6 = sub_DllSecretBaseQR_000003D0(0x17);
    sub_DllSecretBaseQR_00000530(&arg0->m_28, sub_DllSecretBaseQR_000003D0(0x16), temp_r6, 0x177 & ~(0x400000 >> 0x16), 0x400000, 0x177, 0x01000000);
    arg0->m_54 = arg1;
    arg0->m_50 = 1;
    return 1;
}
