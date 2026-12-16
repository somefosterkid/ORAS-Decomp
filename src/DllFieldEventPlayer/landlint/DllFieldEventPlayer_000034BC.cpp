//! DllFieldEventPlayer:0x000034BC sub_DllFieldEventPlayer_000034BC
#include "types.h"
#include "DllFieldEventPlayer/Unk_sub_DllFieldEventPlayer_000034BC_Arg1_C.h"
#include "DllFieldEventPlayer/Unk_sub_DllFieldEventPlayer_000034BC_Arg1.h"
#include "DllFieldEventPlayer/Unk_sub_DllFieldEventPlayer_000034BC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllFieldEventPlayer_00000428(...);

extern "C" void sub_DllFieldEventPlayer_000034BC(Unk_sub_DllFieldEventPlayer_000034BC_Arg0 *arg0, Unk_sub_DllFieldEventPlayer_000034BC_Arg1 *arg1, s32 arg2) {
    s32 temp_r0;

    arg0->m_1c = arg1;
    temp_r0 = arg1->m_c->m_a24;
    arg0->m_20 = temp_r0;
    if (temp_r0 == 0) {
        sub_DllFieldEventPlayer_00000428(0, 0, 0);
    }
    arg0->m_24 = arg2;
}
