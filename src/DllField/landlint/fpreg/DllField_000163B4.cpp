//@flags: fpreg
//! DllField:0x000163B4 sub_DllField_000163B4
#include "types.h"
#include "DllField/Unk_DllField_struct_00015768.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_DllField_00091CE4.h"
extern "C" s32 sub_DllField_00092130(u8 *, u32, f32);


extern "C" void sub_DllField_000163B4(Unk_DllField_struct_00015768 *arg0, s8 arg1) {
    u32 var_r4;
    u32 var_r4_2;

    arg0->m_1f = 0;
    {
        s8 *at_1 = (s8 *)(&arg0->m_1e);
        *at_1 = 5;
    }
    arg0->m_1d = arg1;
    if (arg1 == 2) {
        var_r4 = 0xA;
        do {
            sub_DllField_00092130((u8 *)arg0, var_r4, 1.0f);
            var_r4 += 1;
        } while (var_r4 <= 0xCU);
        arg0->m_1f = 2;
        return;
    }
    var_r4_2 = 0xD;
    do {
        sub_DllField_00091CE4((u8 *)arg0, var_r4_2);
        var_r4_2 += 1;
        arg0->m_1f = 4;
    } while (var_r4_2 <= 0xFU);
}
