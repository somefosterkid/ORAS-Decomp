//! 0x0010BE5C sub_main_0010BE5C
#include "types.h"
#include "main/Unk_sub_main_0010BE5C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_001170A4(...);
extern "C" s32 sub_main_00117048(...);


extern "C" void sub_main_0010BE5C(Unk_sub_main_0010BE5C_Arg0 *arg0) {
    if (arg0->m_c != 0) {
        sub_main_001170A4();
        sub_main_00117048(arg0->m_c);
    }
}
