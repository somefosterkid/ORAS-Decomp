//! DllSparring:0x00010938 sub_DllSparring_00010938
#include "types.h"
#include "DllSparring/Unk_sub_DllSparring_00010938_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSparring_00000238(...);
extern "C" s32 sub_DllSparring_000069D4(...);


extern "C" s32 sub_DllSparring_00010938(Unk_sub_DllSparring_00010938_Arg0 *arg0, s32 af_p1, s32 af_p2) {
    s32 temp_r0;

    temp_r0 = sub_DllSparring_000069D4(arg0->m_24, af_p1, af_p2);
    if ((temp_r0 != 0) && (temp_r0 != 1)) {
        sub_DllSparring_00000238(0, 0, 0);
        return 1;
    }
    return temp_r0;
}
