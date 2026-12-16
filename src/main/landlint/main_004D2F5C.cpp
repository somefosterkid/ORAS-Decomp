//! 0x004D2F5C sub_main_004D2F5C
#include "types.h"
#include "main/Unk_sub_main_004D2F5C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 sub_main_001532E0(...);
extern "C" s32 sub_main_00153318(...);
extern "C" s32 sub_main_003B4028(...);



extern "C" u8 sub_main_004D2F5C(Unk_sub_main_004D2F5C_Arg0 *arg0, s32 arg1) {
    u8 sp0;

    if (sub_main_003B4028(sub_main_00153318(arg0->m_c), arg1, &sp0) == 0) {
        return sub_main_001532E0(arg0->m_c);
    }
    return sp0;
}
