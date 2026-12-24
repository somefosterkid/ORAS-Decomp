//! 0x0036C630 sub_main_0036C630
#include "types.h"
#include "main/sub_main_001F4318.h"
#include "main/Unk_main_struct_0036C360.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_001F5CCC(s32);
extern "C" s32 sub_main_001F7AD4(void);
#include "proto/sub_main_0036B840.h"
extern "C" s32 sub_main_0036C360(Unk_main_struct_0036C360 *);
extern "C" s32 sub_main_0036C4C8(void);
extern "C" s32 sub_main_0036C530(u8*);
extern "C" void sub_main_0054010C(s32);








extern s32 data_005A569C;

//! 0x0036C630 sub_main_0036C630
extern "C" s32 sub_main_0036C630(Unk_main_struct_0036C360 *arg0, s32 arg1) {
    Unk_main_struct_0036C360 *arg0_c65 = arg0;
    s32 temp_r0;
    s32 var_r0;

    var_r0 = sub_main_0036C360(arg0);
    if (var_r0 == 0) {
        sub_main_001F7AD4();
        {
        s32 sp1 = sub_main_001F5CCC(arg1);
        sub_main_0036B840(&sp1);
        }
        temp_r0 = sub_main_0036C4C8();
        if (temp_r0 != 0) {
            sub_main_0036C530((u8 *)(arg0_c65));
            s32 temp_r0_t91 = temp_r0;
            var_r0 = temp_r0_t91;
            /* Duplicate return node #3. Try simplifying control flow for better match */
            return var_r0;
        }
        if (arg0_c65->m_state10a00.m_44 != 0) {
            s32 res = sub_main_001F4318(&data_005A569C);
            if ((s32) (res & 0x80000000) < 0) {
                sub_main_0054010C(res);
            }
        }
        return sub_main_0036C530((u8 *)(arg0_c65));
    }
    return var_r0;
}
