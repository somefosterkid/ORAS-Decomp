//! DllSangoZukan:0x00011F0C sub_DllSangoZukan_00011F0C
#include "types.h"
#include "proto/sub_DllSangoZukan_000009F0.h"
#include "proto/sub_DllSangoZukan_000009F8.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_00011F0C_Arg0_18.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_00011F0C_Arg0.h"
#include "gdata/DllSangoZukan.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" Unk_DllSangoZukan_Motion *sub_DllSangoZukan_00016268(...);




extern "C" void sub_DllSangoZukan_00011F0C(Unk_sub_DllSangoZukan_00011F0C_Arg0 *arg0, s32 af_p1, s32 af_p2, s32 af_p3) {
    Unk_DllSangoZukan_Motion *temp_r0;

    if (arg0->m_18->m_44 != 0) {
        temp_r0 = sub_DllSangoZukan_00016268(arg0->m_18->m_44, af_p1, af_p2, af_p3);
        if (temp_r0 != 0) {
            sub_DllSangoZukan_000009F0(temp_r0);
            sub_DllSangoZukan_000009F8(temp_r0, data_DllSangoZukan_0002C000);
        }
    }
}
