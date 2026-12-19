//! 0x004EA90C sub_main_004EA90C
#include "types.h"
#include "main/Unk_sub_main_004EA90C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_main_0012FE04.h"
#include "proto/sub_main_0012FE30.h"
extern "C" s32 sub_main_003A7708(s32 *, u8 *);
extern "C" s32 sub_main_004D14E8(void *, s32 *, int);
extern "C" s32 sub_main_004D22E8(void *);
extern "C" s32 sub_main_004D2900(void *);






extern "C" s32 sub_main_004EA90C(Unk_sub_main_004EA90C_Arg0 *arg0, struct Unk_main_CueReader * arg1) {
    s32 sp0[7];
    s32 temp_r7;
    s32 var_r5;

    var_r5 = 0;
    temp_r7 = sub_main_0012FE30(arg1);
    if ((sub_main_004D22E8(arg1) == arg0->m_8) && (sub_main_004D2900(arg1) == arg0->m_d)) {
        sub_main_004D14E8(arg1, sp0, 0xD);
        if (sub_main_003A7708(sp0, &arg0->m_50) != 0) {
            var_r5 = 1;
        }
    }
    sub_main_0012FE04(arg1, temp_r7);
    return var_r5;
}
