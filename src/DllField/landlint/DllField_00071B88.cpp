//! DllField:0x00071B88 sub_DllField_00071B88
#include "types.h"
#include "proto/sub_DllField_0007412C.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s8 sub_DllField_00002380(void *, u16);
extern "C" u16 *sub_DllField_00003A68(void *);
extern "C" s32 sub_DllField_00072348(u8 *, s32);





extern s32 data_DllField_000FBDDC[];
extern s32 data_DllField_000FBE30[];

extern "C" void sub_DllField_00071B88(Unk_DllField_vtable_0010A998 *arg0, s32 arg1) {
    s8 var_r0;
    u16 temp_r1;
    u32 var_r4;
    u32 var_r4_2;

    var_r4 = 0;
    do {
        sub_DllField_0007412C(arg0, 0, data_DllField_000FBDDC[var_r4], 0);
        var_r4 += 1;
    } while (var_r4 < 0xDU);
    const int &k1 = 1;
    var_r4_2 = 0;
    do {
        sub_DllField_0007412C(arg0, 0, data_DllField_000FBE30[var_r4_2], k1);
        var_r4_2 += 1;
    } while (var_r4_2 < 8U);
    sub_DllField_0007412C(arg0, 0, 0x1C, 1);
    temp_r1 = *sub_DllField_00003A68(arg0->m_110);
    if (temp_r1 != 0) {
        var_r0 = sub_DllField_00002380(arg0->m_104, temp_r1);
    } else {
        var_r0 = 1;
    }
    arg0->m_1b9 = var_r0;
    sub_DllField_00072348((u8 *)arg0, arg1);
}
