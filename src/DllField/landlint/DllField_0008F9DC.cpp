//! DllField:0x0008F9DC sub_DllField_0008F9DC
#include "types.h"
#include "DllField/sub_DllField_00000B80.h"
#include "DllField/sub_DllField_000038B8.h"
#include "DllField/sub_DllField_0008FA40.h"
#include "DllField/Unk_sub_DllField_0008F9DC_Arg1.h"
#include "DllField/Unk_sub_DllField_0008F9DC_Arg2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllField_00000E80(s32, int);






extern "C" void sub_DllField_0008F9DC(s32 arg0, Unk_sub_DllField_0008F9DC_Arg1 *arg1, Unk_sub_DllField_0008F9DC_Arg2 *arg2) {
    s32 sp0[9];
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;

    temp_s16 = arg1->m_0;
    temp_s17 = arg1->m_4;
    temp_s18 = arg1->m_8;
    if (sub_DllField_00000E80(arg0, 0x04000000) == 0) {
        arg2->m_0 = temp_s16;
        arg2->m_4 = temp_s17;
        arg2->m_8 = temp_s18;
        return;
    }
    sub_DllField_000038B8(arg0, &sp0[0]);
    sub_DllField_0008FA40(&sp0[0], &sp0[0]);
    sub_DllField_00000B80(arg2, &sp0[0], arg1);
}
