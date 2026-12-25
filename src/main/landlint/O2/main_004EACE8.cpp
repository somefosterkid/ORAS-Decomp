//@flags: O2
//! 0x004EACE8 sub_main_004EACE8
#include "types.h"
#include "main/Unk_sub_main_004EAE58_Arg0.h"

static __forceinline s32 Step1(u32 v) {
    if (v == 0) return 0; return 1; }
extern "C" s32 sub_main_004EACE8(Unk_sub_main_004EAE58_Arg0 *arg0, s32 arg1) {
    u32 var_r0;
    u32 var_r2;
    int kHeld0 = 0;
    var_r2 = kHeld0;
    if (arg1 == kHeld0) {
        var_r2 = arg0->m_4 & 1;
    } else if (arg1 != 1) {
        if (arg1 == 2) {
            var_r0 = arg0->m_4 << 0x1D;
            var_r2 = var_r0 >> 0x1F;
        } else if (arg1 == 3) {
            var_r0 = arg0->m_4 << 0x1C;
            var_r2 = var_r0 >> 0x1F;
        } else if (arg1 == 4) {
            var_r0 = arg0->m_4 << 0x1B;
            var_r2 = var_r0 >> 0x1F;
        } else if (arg1 == 5) {
            var_r2 = (u32) (arg0->m_4 << 0x1A) >> 0x1F;
        }
    } else {
        var_r0 = arg0->m_4 << 0x1E;
        var_r2 = var_r0 >> 0x1F;
    }
    return Step1(var_r2);
}
