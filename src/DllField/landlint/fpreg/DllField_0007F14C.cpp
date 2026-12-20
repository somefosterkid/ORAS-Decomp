//@flags: fpreg
//! DllField:0x0007F14C sub_DllField_0007F14C
#include "types.h"
#include "DllField/Unk_sub_DllField_0007F14C_Arg0.h"
#include "DllField/Unk_sub_DllField_0007F14C_Arg2.h"
#include "InlineCopy.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_DllField_00000330.h"

extern "C" void sub_DllField_0007F14C(Unk_sub_DllField_0007F14C_Arg0 *arg0, s32 arg1, Unk_sub_DllField_0007F14C_Arg2 *arg2) {
    Unk_sub_DllField_0007F14C_Arg0 *temp_r0;

    if (arg1 < 5) {
        temp_r0 = &arg0[arg1];
        CopyBlockTo<f32, 7>((f32 *) &temp_r0->m_0, (const f32 *) &arg2->m_0);
        return;
    }
    sub_DllField_00000330(0, 0, 0);
}
