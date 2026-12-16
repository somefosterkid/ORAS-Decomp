//@flags: O2
//! 0x00349F64 sub_main_00349F64
#include "types.h"
#include "main/Unk_sub_main_00349F64_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0034A078(...);
extern "C" s32 sub_main_00349E78(...);


extern "C" void sub_main_00349F64(Unk_sub_main_00349F64_Arg0 *arg0) {
    f32 temp_s0;

    if (arg0->m_A8 == 0) {
        if (arg0->m_A9 != 0) {
            sub_main_0034A078(arg0);
            return;
        }
        temp_s0 = arg0->m_C4;
        if ((arg0->m_94 > temp_s0) || !(arg0->m_98 >= temp_s0)) {
            sub_main_00349E78(arg0);
            arg0->m_A9 = 2U;
        }
    }
}
