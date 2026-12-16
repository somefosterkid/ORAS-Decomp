//! DllTitle:0x0001269C sub_DllTitle_0001269C
#include "types.h"
#include "DllTitle/Unk_sub_DllTitle_0001269C_Arg0.h"
#include "DllTitle/Unk_sub_DllTitle_0001269C_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllTitle_0000E3F8(...);
extern "C" u8 *sub_DllTitle_0000E4C0(...);


extern "C" s32 sub_DllTitle_0001269C(Unk_sub_DllTitle_0001269C_Arg0 *arg0, s32 af_p1, s32 af_p2, s32 af_p3) {
    Unk_sub_DllTitle_0001269C_temp_r0 *temp_r0;

    if (arg0 == 0) {
        return 1;
    }
    temp_r0 = (Unk_sub_DllTitle_0001269C_temp_r0 *)sub_DllTitle_0000E4C0(arg0->m_4, af_p1, af_p2, af_p3);
    if ((temp_r0 != 0) && (temp_r0->m_10 != 0)) {
        if (sub_DllTitle_0000E3F8() == 0) {
            return 0x14;
        }
        return 0;
    }
    return 0xE;
}
