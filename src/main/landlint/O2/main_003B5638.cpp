//@flags: O2
//! 0x003B5638 sub_main_003B5638
#include "types.h"
#include "proto/sub_main_0016886C.h"
#include "main/Unk_sub_main_003B5638_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "main/sub_main_0012C2F8.h"
#include "proto/sub_main_001532E0.h"
#include "main/sub_main_00153318.h"

#include "proto/sub_main_00168A28.h"
extern "C" s32 sub_main_00168EF0(void *, u32, void *);






//! 0x003B5638 sub_main_003B5638
extern "C" void sub_main_003B5638(Unk_sub_main_003B5638_Arg0 *arg0, u32 arg1) {
    s32 temp_r6;
    u32 var_r0;

    temp_r6 = sub_main_00153318(arg0->m_c);
    sub_main_0016886C(temp_r6, sub_main_001532E0(arg0->m_c));
    var_r0 = sub_main_00168A28(0x64);
    if ((s32)var_r0 >= arg1) {
        var_r0 = arg1;
    }
    u32 a_97 = var_r0;
    sub_main_00168EF0(arg0->m_c, a_97, arg0->m_c);
    sub_main_0012C2F8((struct Unk_main_CueReader *)arg0, 0);
}
