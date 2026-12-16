//! DllBag:0x0001019C sub_DllBag_0001019C
#include "types.h"
#include "proto/sub_DllBag_000008D0.h"
#include "DllBag/sub_DllBag_0000A608.h"
#include "DllBag/sub_DllBag_0000BF74.h"
#include "DllBag/Unk_sub_DllBag_0001019C_Arg0_58_0.h"
#include "DllBag/Unk_sub_DllBag_0001019C_Arg0_58.h"
#include "DllBag/Unk_sub_DllBag_0001019C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








extern "C" s32 sub_DllBag_0001019C(Unk_sub_DllBag_0001019C_Arg0 *arg0) {
    u8 **temp_r4;

    if (sub_DllBag_000008D0(arg0->m_58->m_0->m_8, 2, 0x19) == 0) {
        return 0x17;
    }
    temp_r4 = (u8 **)(arg0->m_58);
    sub_DllBag_0000BF74(*temp_r4, 0);
    sub_DllBag_0000A608(*temp_r4, 0, 0);
    return 0x19;
}
