//! DllHologramMail:0x0000A7BC sub_DllHologramMail_0000A7BC
#include "types.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000A7BC_Arg0_20.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000A7BC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllHologramMail_00000CA8(...);
extern "C" s32 sub_DllHologramMail_0000658C(...);


extern "C" void sub_DllHologramMail_0000A7BC(Unk_sub_DllHologramMail_0000A7BC_Arg0 *arg0) {
    s8 var_r0;

    if ((arg0->m_29 == 0) && (sub_DllHologramMail_00000CA8(arg0->m_14, &arg0->m_8, 0x10) != 0)) {
        sub_DllHologramMail_0000658C(arg0->m_20->m_88, 0x26);
        var_r0 = 0xC;
    } else {
        sub_DllHologramMail_0000658C(arg0->m_20->m_88, 0x1A);
        var_r0 = 0xA;
    }
    arg0->m_28 = var_r0;
}
