//! 0x004EAD6C sub_main_004EAD6C
#include "types.h"
#include "main/Unk_sub_main_004EAE58_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004EAD6C(Unk_sub_main_004EAE58_Arg0 *arg0) {
    s32 temp_r1;
    s32 var_r0;

    temp_r1 = arg0->m_4;
    var_r0 = 0;
    if (temp_r1 & 1) {
        var_r0 = 1;
    }
    if (temp_r1 & 2) {
        var_r0 += 1;
    }
    if (temp_r1 & 4) {
        var_r0 += 1;
    }
    if (temp_r1 & 8) {
        var_r0 += 1;
    }
    if (temp_r1 & 0x10) {
        var_r0 += 1;
    }
    if (temp_r1 & 0x20) {
        var_r0 += 1;
    }
    return var_r0;
}
