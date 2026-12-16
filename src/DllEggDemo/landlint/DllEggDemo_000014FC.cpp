//! DllEggDemo:0x000014FC sub_DllEggDemo_000014FC
#include "types.h"
#include "DllEggDemo/Unk_sub_DllEggDemo_000014FC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllEggDemo_00000510(...);
extern "C" s32 sub_DllEggDemo_000008DC(...);


extern "C" s32 sub_DllEggDemo_000014FC(Unk_sub_DllEggDemo_000014FC_Arg0 *arg0) {
    s32 temp_r0;

    temp_r0 = sub_DllEggDemo_000008DC(arg0->m_24);
    if ((temp_r0 != 0) && (temp_r0 != 1)) {
        sub_DllEggDemo_00000510(0, 0, 0);
        return 1;
    }
    return temp_r0;
}
