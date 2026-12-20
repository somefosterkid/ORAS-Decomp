//! DllField:0x0006BA40 sub_DllField_0006BA40
#include "types.h"
#include "proto/sub_DllField_0006D1EC.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern s32 data_DllField_000F9988;
extern s32 data_DllField_000FAB58;

extern "C" void sub_DllField_0006BA40(Unk_DllField_vtable_0010B094 *arg0) {
    s32 var_r4;
    u32 var_r4_2;

    var_r4 = 0;
    do {
        sub_DllField_0006D1EC(arg0, arg0->m_70, *((s32 *)((u8 *)&data_DllField_000F9988 + (var_r4 * 0x18))), 0);
        var_r4 += 1;
    } while (var_r4 < 6);
    var_r4_2 = 0;
    do {
        sub_DllField_0006D1EC(arg0, arg0->m_70, *((s32 *)((u8 *)(&data_DllField_000FAB58) + (var_r4_2 * 4))), 0);
        var_r4_2 += 1;
    } while (var_r4_2 < 4U);
    sub_DllField_0006D1EC(arg0, arg0->m_70, 0xAA, 0);
}
