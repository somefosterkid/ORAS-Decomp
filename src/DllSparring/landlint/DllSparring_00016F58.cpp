//! DllSparring:0x00016F58 sub_DllSparring_00016F58
#include "types.h"
#include "DllSparring/Unk_sub_DllSparring_00016F58_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSparring_00000290(...);
extern "C" s32 sub_DllSparring_00000910(...);


extern "C" void sub_DllSparring_00016F58(Unk_sub_DllSparring_00016F58_Arg0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    if ((arg0->m_58 != 0) && (arg2 != 0)) {
        temp_r0 = arg0->m_5c;
        if (temp_r0 != -1) {
            sub_DllSparring_00000910((u8) temp_r0, arg1, 0);
            return;
        }
    }
    sub_DllSparring_00000290(arg1, 0, -1, 0);
}
