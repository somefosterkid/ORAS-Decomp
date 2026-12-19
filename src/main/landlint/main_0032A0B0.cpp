//! 0x0032A0B0 sub_main_0032A0B0
#include "types.h"
#include "main/Unk_sub_main_0032A0B0_Arg0.h"
#include "main/Unk_sub_main_0032A0B0_Arg0_Arr.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" void sub_main_0050C0A8(s32, f32);

extern f32 data_005B0FDC[];

extern "C" void sub_main_0032A0B0(Unk_sub_main_0032A0B0_Arg0_Arr *arg0, s32 arg1, s32 arg2) {
    sub_main_0050C0A8(arg0->m_270[arg1].m_0, data_005B0FDC[arg2]);
}
