//! 0x0014BA34 sub_main_0014BA34
#include "types.h"
#include "main/Unk_main_struct_0014BA34.h"
#include "proto/sub_main_0013015C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_001426E4(int);
extern "C" s32 sub_main_00142974(int);
extern "C" s32 sub_main_00157DC4(int, u8 *);




extern "C" Unk_main_struct_0014BA34 *sub_main_0014BA34(Unk_main_struct_0014BA34 *arg0) {
    if (arg0->m_4 != 0) {
        sub_main_0013015C(arg0->m_0);
        sub_main_00142974(0);
        sub_main_001426E4(-1);
        sub_main_0013015C(0);
        sub_main_00157DC4(1, (u8 *)arg0);
        { u8 *at_0 = &arg0->m_4; *at_0 = 0U; }
    }
    return arg0;
}
