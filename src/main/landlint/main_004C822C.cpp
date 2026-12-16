//! 0x004C822C sub_main_004C822C
#include "types.h"
#include "main/Unk_sub_main_004C822C_Arg0.h"
#include "main/Unk_sub_main_004C822C_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_004AA9C8(...);

extern "C" void sub_main_004C822C(Unk_sub_main_004C822C_Arg0 *arg0, Unk_sub_main_004C822C_Arg1 *arg1) {
    s16 sp0;
    s16 sp4;
    s16 sp8;

    sub_main_004AA9C8(arg0->m_4, &sp0, &sp4, &sp8);
    arg1->m_0 = (f32) sp0;
    arg1->m_4 = (f32) sp4;
    arg1->m_8 = (f32) sp8;
}
