//! DllSparring:0x00016FA8 sub_DllSparring_00016FA8
#include "types.h"
#include "DllSparring/Unk_sub_DllSparring_00016FA8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSparring_00000918(...);

extern "C" void sub_DllSparring_00016FA8(Unk_sub_DllSparring_00016FA8_Arg0 *arg0) {
    s32 temp_r0;

    if (arg0->m_58 != 0) {
        temp_r0 = arg0->m_5C;
        if (temp_r0 != -1) {
            sub_DllSparring_00000918((u8) temp_r0, 0);
        }
    }
}
