//@flags: O2
//! 0x003B5694 sub_main_003B5694
#include "types.h"
#include "main/sub_main_0012C2F8.h"
#include "proto/sub_main_0014FD54.h"
#include "proto/sub_main_001532E0.h"
#include "main/sub_main_00153318.h"
#include "proto/sub_main_0016886C.h"
#include "proto/sub_main_00168A28.h"
#include "main/sub_main_00168EF0.h"
#include "main/Unk_sub_main_003B5694_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
















//! 0x003B5694 sub_main_003B5694
extern "C" void sub_main_003B5694(Unk_sub_main_003B5694_Arg0 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r6_2;
    u32 temp_r5;
    u32 var_r0;
    u32 var_r5;

    temp_r0 = sub_main_0014FD54(arg0);
    var_r5 = arg1 + temp_r0;
    if (var_r5 > 0x64U) {
        var_r5 = 0x64;
    }
    if (var_r5 != temp_r0) {
        temp_r6 = sub_main_00153318(arg0->m_c);
        sub_main_0016886C(temp_r6, sub_main_001532E0(arg0->m_c));
        temp_r5 = sub_main_00168A28((u8) var_r5);
        temp_r6_2 = sub_main_00153318(arg0->m_c);
        sub_main_0016886C(temp_r6_2, sub_main_001532E0(arg0->m_c));
        if ((var_r0 = sub_main_00168A28(0x64U)) >= temp_r5) {
            var_r0 = temp_r5;
        }
        u32 a_97 = var_r0;
        sub_main_00168EF0(arg0->m_c, a_97);
        sub_main_0012C2F8((struct Unk_main_CueReader *)arg0, 0);
    }
}
