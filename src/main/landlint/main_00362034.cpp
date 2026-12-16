//! 0x00362034 sub_main_00362034
#include "types.h"
#include "main/Unk_sub_main_00362034_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00356324(...);
extern "C" s32 sub_main_003564D4(...);


extern "C" void sub_main_00362034(Unk_sub_main_00362034_Arg0 *arg0) {
    if (arg0->m_38 != 0) {
        sub_main_00356324();
        sub_main_003564D4(arg0->m_38);
    }
}
