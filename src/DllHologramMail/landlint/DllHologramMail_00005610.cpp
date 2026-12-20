//! DllHologramMail:0x00005610 sub_DllHologramMail_00005610
#include "types.h"
#include "proto/sub_DllHologramMail_000001A8.h"
#include "proto/sub_DllHologramMail_00004D48.h"
#include "DllHologramMail/Unk_DllHologramMail_struct_00004D48_A1.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_00005610_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_DllHologramMail_00005610(Unk_sub_DllHologramMail_00005610_Arg0 *arg0, Unk_DllHologramMail_struct_00004D48_A1 *arg1, s32 arg2) {
    void *var_r0;

    var_r0 = sub_DllHologramMail_000001A8(0x54, arg1->m_4);
    if (var_r0 != 0) {
        var_r0 = sub_DllHologramMail_00004D48(var_r0, arg1, arg2, arg0->m_58);
    }
    arg0->m_c8 = var_r0;
    arg0->m_88 = var_r0;
}
