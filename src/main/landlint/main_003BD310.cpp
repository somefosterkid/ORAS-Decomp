//! 0x003BD310 sub_main_003BD310
#include "types.h"
#include "main/sub_main_004D488C.h"
#include "main/Unk_sub_main_003BD310_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_003BAD48(s32, u8 *);



extern s32 data_005DECAC;
extern s32 data_0062B51C;

extern "C" Unk_sub_main_003BD310_Arg0 *sub_main_003BD310(Unk_sub_main_003BD310_Arg0 *arg0) {
    Unk_sub_main_003BD310_Arg0 *arg0_c = arg0;
    s32 temp_r0;
    s32 temp_r0_c;

    arg0_c->m_0 = &data_005DECAC;
    arg0_c->m_4 = 0;
    arg0_c->m_8 = 0;
    { s32 *at_3 = &arg0_c->m_c; *at_3 = 0; }
    if (data_0062B51C != 0) {
        temp_r0 = sub_main_004D488C(data_0062B51C, arg0_c);
        temp_r0_c = temp_r0;
        arg0_c->m_4 = temp_r0_c;
        if (temp_r0_c != 0) {
            sub_main_003BAD48(temp_r0_c, (u8 *)arg0_c);
        }
    }
    return arg0_c;
}
