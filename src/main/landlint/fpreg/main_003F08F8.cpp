//@flags: fpreg
#include <math.h>
//! 0x003F08F8 sub_main_003F08F8
#include "types.h"
#include "main/Unk_main_struct_001452D4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" f32 f_Code_002DBEFC(f32, f32);
extern "C" f32 sub_main_004F35DC(f32);


extern "C" s32 sub_main_003F08F8(f32 *arg0, f32 *arg1, Unk_main_struct_001452D4 *arg2) {
    f32 *arg0_c = arg0;
    f32 var_s0;
    s32 var_r6;

    var_r6 = fabsf(arg2->m_4) < 0.99999f;
    if (var_r6) {
        f32 a = arg2->m_0;
        var_s0 = f_Code_002DBEFC(a, arg2->m_8) * 0.024543693f;
    } else {
        var_s0 = 0.0f;
    }
    *arg0_c = var_s0;
    *arg1 = sub_main_004F35DC(-arg2->m_4);
    return var_r6;
}
