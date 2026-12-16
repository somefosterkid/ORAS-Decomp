//! 0x0032F320 sub_main_0032F320
#include "types.h"
#include "main/Unk_sub_main_0032F320_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_0032F320(Unk_sub_main_0032F320_Arg0 *arg0, s32 arg1) {
    f32 var_s0;

    if (arg1 == 0x7F) {
        var_s0 = 65535.0f;
    } else if (arg1 == 0x7E) {
        var_s0 = 24.0f;
    } else if (arg1 < 0x32) {
        var_s0 = (f32) ((arg1 * 2) + 1) * 0.0078125f * 0.2f;
    } else {
        var_s0 = (60.0f / (f32) (0x7E - arg1)) * 0.2f;
    }
    arg0->m_8 = var_s0;
}
