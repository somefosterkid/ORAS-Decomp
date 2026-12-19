//! 0x004B2934 sub_main_004B2934
#include "types.h"
#include "main/Unk_sub_main_004B2934_temp_r1.h"
#include "main/Unk_sub_main_004B2934_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_002D3334(s32 *, u8 *, s32);

extern "C" s32 sub_main_004B2934(Unk_sub_main_004B2934_Arg0 *arg0, s32 arg1) {
    s32 sp0[3];
    Unk_sub_main_004B2934_temp_r1 *temp_r1;

    if (arg0->m_4 != 0) {
        temp_r1 = arg0->m_0;
        if ((temp_r1->m_44 == 0) && (sub_main_002D3334(sp0, (u8 *)temp_r1, arg1) != 0)) {
            return sp0[0];
        }
    }
    return 0;
}
