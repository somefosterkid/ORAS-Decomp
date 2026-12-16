//! 0x0041B5B0 sub_main_0041B5B0
#include "types.h"
#include "main/sub_main_0011EC64.h"
#include "main/sub_main_00139C4C.h"
#include "main/Unk_sub_main_0041B5B0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_0012C8D4(...);




extern "C" void sub_main_0041B5B0(Unk_sub_main_0041B5B0_Arg0 *arg0, s32 arg1) {
    arg0->m_8 = arg1;
    sub_00126174(sub_main_0011EC64(), 0);
    s32 afret0 = sub_main_00139C4C();
    sub_main_0012C8D4(afret0);
}
