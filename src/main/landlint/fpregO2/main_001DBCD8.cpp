//@flags: fpregO2
//! 0x001DBCD8 sub_main_001DBCD8
#include "types.h"
#include "main/Unk_sub_main_001DBCD8_Arg1.h"
#include "main/Unk_sub_main_001DBCD8_temp_r0.h"
#include "InlineCopy.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern s32 data_0057A018;

extern "C" void sub_main_001DBCD8(s32 arg0, Unk_sub_main_001DBCD8_Arg1 *arg1) {
    Unk_sub_main_001DBCD8_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_main_001DBCD8_temp_r0 *)((u8 *) ((u8 *)&data_0057A018 + (arg0 * 0x18)));
    CopyBlockTo<f32, 6>((f32 *) &arg1->m_0, (const f32 *) &temp_r0->m_0);
}
