//! 0x002D3588 sub_main_002D3588
#include "types.h"
#include "main/Unk_sub_main_002D3588_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_002D3218(...);

extern "C" s32 sub_main_002D3588(Unk_sub_main_002D3588_Arg0 *arg0) {
    s32 var_r1;

    if (arg0->m_69d != 0) {
        var_r1 = 0x45;
    } else {
        var_r1 = 0x3F;
    }
    return sub_main_002D3218(&arg0->m_724, &arg0->m_6c4, 0x5B01CD, 6, 0, var_r1) + 0x10;
}
