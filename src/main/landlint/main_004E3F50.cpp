//! 0x004E3F50 sub_main_004E3F50
#include "types.h"
#include "main/Unk_sub_main_004E3F50_temp_r3_0.h"
#include "main/Unk_sub_main_004E3F50_temp_r3.h"
#include "main/Unk_sub_main_004E3F50_Arg0.h"
#include "main/Unk_sub_main_004E3F50_Arg1.h"
#include "InlineCopy.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004E3F50(Unk_sub_main_004E3F50_Arg0 *arg0, Unk_sub_main_004E3F50_Arg1 *arg1) {
    Unk_sub_main_004E3F50_temp_r3 *temp_r3;

    temp_r3 = arg0->m_a14;
    if (temp_r3 != 0) {
        return temp_r3->m_0->m_20((u8 **)temp_r3, &arg0->m_8dc, (u8 *)arg1);
    }
    CopyBlockTo<u32, 3>((u32 *) &arg1->m_0, (const u32 *) &arg0->m_1c);
    return 1;
}
