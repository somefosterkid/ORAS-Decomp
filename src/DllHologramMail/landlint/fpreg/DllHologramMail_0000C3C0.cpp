//@flags: fpreg
//! DllHologramMail:0x0000C3C0 sub_DllHologramMail_0000C3C0
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EE4C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllHologramMail_00000D98(u8 *);
extern "C" s32 sub_DllHologramMail_00000DA0(void);
extern "C" s32 sub_DllHologramMail_00000DA8(void *);



extern "C" s32 sub_DllHologramMail_0000C3C0(Unk_DllHologramMail_vtable_0000EE4C *arg0) {
    void *temp_r1;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r4;

    var_r4 = 0;
    temp_r6 = sub_DllHologramMail_00000D98((u8 *)arg0);
    if (arg0->m_88 != 0) {
        var_r4 = (sub_DllHologramMail_00000DA0() != 0) != 0;
    }
    temp_r1 = arg0->m_88;
    var_r0_2 = 0;
    if (temp_r1 != 0) {
        var_r0_2 = sub_DllHologramMail_00000DA8(temp_r1);
        if (var_r0_2 != 0) {
            var_r0_2 = 1;
        }
    }
    var_r0 = var_r0_2 | (temp_r6 | var_r4);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
