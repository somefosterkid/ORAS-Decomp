//! 0x004718D4 sub_main_004718D4
#include "types.h"
#include "main/Unk_sub_main_004718D4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_003C10F4(s32, int, float);

extern "C" void sub_main_004718D4(Unk_sub_main_004718D4_Arg0 *arg0) {
    if (arg0->m_341 != 0) {
        sub_main_003C10F4(arg0->m_20, 0, 0.125f);
    }
}
