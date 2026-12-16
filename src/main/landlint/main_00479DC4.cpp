//! 0x00479DC4 sub_main_00479DC4
#include "types.h"
#include "main/Unk_sub_main_00479DC4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00479558(...);
extern "C" s32 sub_main_00479428(...);


extern "C" void sub_main_00479DC4(Unk_sub_main_00479DC4_Arg0 *arg0) {
    if (arg0->m_29 != 0) {
        sub_main_00479428(arg0);
        sub_main_00479558(arg0);
    }
}
