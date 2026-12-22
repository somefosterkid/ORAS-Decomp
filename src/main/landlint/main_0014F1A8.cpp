//! 0x0014F1A8 sub_main_0014F1A8
#include "types.h"
#include "main/sub_main_0014FC04.h"
#include "main/Unk_main_struct_0014F1A8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_main_struct_0014F1A8_C;
typedef long long s64;
typedef unsigned long long u64;


#include "DllContest/Unk_DllContestUi.h"
#include "proto/sub_main_0012FCB4.h"
#include "proto/sub_main_0012FCE4.h"
#include "proto/sub_main_0012FD18.h"
extern "C" s32 sub_main_0014F294(Unk_main_struct_0014F1A8_C *, s32);
extern "C" s32 sub_main_0014F318(Unk_main_struct_0014F1A8_C *, int);
extern "C" s32 sub_main_0014F350(Unk_main_struct_0014F1A8_C *, s32);
extern "C" s32 sub_main_0014F388(Unk_main_struct_0014F1A8_C *, int);

#include "proto/sub_main_001532E0.h"
#include "main/sub_main_00153318.h"











extern "C" void sub_main_0014F1A8(Unk_main_struct_0014F1A8 *arg0) {
    s32 var_r1;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r5;

    sub_main_0012FCB4(arg0->m_c);
    temp_r5 = sub_main_0012FCE4(arg0->m_c);
    if (sub_main_0012FD18(arg0->m_c) != 0) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    if (temp_r5 != 0) {
        const int &k0 = 0;
        temp_r6 = sub_main_00153318(arg0->m_c);
        var_r5 = sub_main_0014FC04(temp_r6, sub_main_001532E0(arg0->m_c), k0);
        sub_main_0014F318(arg0->m_c, 1);
        var_r1 = 0;
    } else {
        const int &k1 = 1;
        temp_r6_2 = sub_main_00153318(arg0->m_c);
        var_r5 = sub_main_0014FC04(temp_r6_2, sub_main_001532E0(arg0->m_c), k1);
        sub_main_0014F318(arg0->m_c, 0);
        var_r1 = 1;
    }
    sub_main_0014F350(arg0->m_c, var_r1);
    sub_main_0014F388(arg0->m_c, 0);
    sub_main_0014F294(arg0->m_c, var_r5);
}
