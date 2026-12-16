//! DllHologramMail:0x0000A48C sub_DllHologramMail_0000A48C
#include "types.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000A48C_Arg0_20.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000A48C_Arg0_24.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000A48C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllHologramMail_00000CB0(...);
extern "C" s32 sub_DllHologramMail_0000658C(...);


extern "C" void sub_DllHologramMail_0000A48C(Unk_sub_DllHologramMail_0000A48C_Arg0 *arg0, s32 arg1, s32 arg2) {
    s8 var_r0;

    if (arg2 == 0x27) {
        sub_DllHologramMail_0000658C(arg0->m_20->m_88, 0x1A);
        var_r0 = 0xA;
    } else {
        sub_DllHologramMail_00000CB0(arg2, arg0->m_24->m_4);
        var_r0 = 0xB;
    }
    arg0->m_28 = var_r0;
}
