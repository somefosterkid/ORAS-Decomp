//! 0x00371928 sub_main_00371928
#include "types.h"
#include "main/Unk_sub_main_00371928_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0013EFB8(...);
extern "C" s32 sub_main_00371374(...);


extern "C" void sub_main_00371928(Unk_sub_main_00371928_Arg0 *arg0, s32 arg1) {
    sub_main_00371374(arg0->m_178, arg1, &arg0->m_8, arg0);
    sub_main_0013EFB8(arg0->m_178, 4);
}
