//! DllFieldEventPlayer:0x000029A8 sub_DllFieldEventPlayer_000029A8
#include "types.h"
#include "DllFieldEventPlayer/Unk_sub_DllFieldEventPlayer_000029A8_Arg0.h"
#include "DllFieldEventPlayer/Unk_sub_DllFieldEventPlayer_000029A8_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllFieldEventPlayer_000002A0(...);
extern "C" s32 sub_DllFieldEventPlayer_000002B0(...);
extern "C" s32 sub_DllFieldEventPlayer_00000408(...);



extern "C" void sub_DllFieldEventPlayer_000029A8(Unk_sub_DllFieldEventPlayer_000029A8_Arg0 *arg0, Unk_sub_DllFieldEventPlayer_000029A8_Arg1 *arg1) {
    sub_DllFieldEventPlayer_00000408(arg0->m_c0, &arg0->m_20, arg0->m_c0);
    s32 afret0 = sub_DllFieldEventPlayer_000002A0(arg1->m_48);
    sub_DllFieldEventPlayer_000002B0(afret0);
}
