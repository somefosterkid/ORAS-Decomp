//@flags: O2
//! DllFieldEventPlayer:0x00002048 sub_DllFieldEventPlayer_00002048
#include "types.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_struct_00002048.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s8 sub_DllFieldEventPlayer_000002F8(s32);

//! DllFieldEventPlayer:0x00002048 sub_DllFieldEventPlayer_00002048
extern "C" void sub_DllFieldEventPlayer_00002048(Unk_DllFieldEventPlayer_struct_00002048 *arg0, s32 arg1, s32 arg2) {
    s32 arg1_c = arg1;
    Unk_DllFieldEventPlayer_struct_00002048 *arg0_t40 = arg0;
    arg0_t40->m_20 = arg1_c;
    arg0->m_24 = arg2;
    s32 v = arg2;
    arg0->m_1c = sub_DllFieldEventPlayer_000002F8(v);
}
