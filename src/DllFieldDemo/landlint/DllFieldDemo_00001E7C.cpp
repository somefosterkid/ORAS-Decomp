//! DllFieldDemo:0x00001E7C sub_DllFieldDemo_00001E7C
#include "types.h"
#include "DllFieldDemo/Unk_sub_DllFieldDemo_00001E7C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllFieldDemo_00000230(...);
extern "C" s32 sub_DllFieldDemo_00000774(...);


extern "C" s32 sub_DllFieldDemo_00001E7C(Unk_sub_DllFieldDemo_00001E7C_Arg0 *arg0) {
    s32 temp_r0;

    temp_r0 = sub_DllFieldDemo_00000774(arg0->m_24);
    if ((temp_r0 != 0) && (temp_r0 != 1)) {
        sub_DllFieldDemo_00000230(0, 0, 0);
        return 1;
    }
    return temp_r0;
}
