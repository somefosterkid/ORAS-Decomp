//! DllColosseum:0x0000319C sub_DllColosseum_0000319C
#include "types.h"
#include "DllColosseum/sub_DllColosseum_00000268.h"
#include "DllColosseum/Unk_sub_DllColosseum_0000319C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllColosseum_00000270(...);
extern "C" s32 sub_DllColosseum_000003D8(...);
extern "C" s32 sub_DllColosseum_000003F8(...);
extern "C" s32 sub_DllColosseum_00000400(...);





extern "C" void sub_DllColosseum_0000319C(Unk_sub_DllColosseum_0000319C_Arg0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r7;
    s32 temp_r7_2;

    temp_r7 = sub_DllColosseum_000003D8(arg0, 2);
    sub_DllColosseum_00000400(sub_DllColosseum_000003F8(arg0->m_5c), temp_r7, 0xAA, arg0->m_7c, arg1);
    temp_r7_2 = sub_DllColosseum_000003D8(arg0, 2);
    sub_DllColosseum_00000400(sub_DllColosseum_000003F8(arg0->m_5c), temp_r7_2, 0xA8, arg0->m_7c, arg1);
    sub_DllColosseum_00000270(sub_DllColosseum_00000268(arg0), 2, 0x158, arg2);
    sub_DllColosseum_00000270(sub_DllColosseum_00000268(arg0), 2, 0x159, arg2);
}
