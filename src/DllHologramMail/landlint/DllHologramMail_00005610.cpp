//! DllHologramMail:0x00005610 sub_DllHologramMail_00005610
#include "types.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_00005610_Arg1.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_00005610_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllHologramMail_000001A8(...);
extern "C" s32 sub_DllHologramMail_00004D48(...);


extern "C" void sub_DllHologramMail_00005610(Unk_sub_DllHologramMail_00005610_Arg0 *arg0, Unk_sub_DllHologramMail_00005610_Arg1 *arg1, s32 arg2) {
    s32 var_r0;

    var_r0 = sub_DllHologramMail_000001A8(0x54, arg1->m_4);
    if (var_r0 != 0) {
        var_r0 = sub_DllHologramMail_00004D48(var_r0, arg1, arg2, arg0->m_58);
    }
    arg0->m_C8 = var_r0;
    arg0->m_88 = var_r0;
}
