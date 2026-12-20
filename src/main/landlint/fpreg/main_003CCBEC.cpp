//@flags: fpreg
//! 0x003CCBEC sub_main_003CCBEC
#include "types.h"
#include "main/Unk_sub_main_003CCBEC_Arg1.h"
#include "main/Unk_sub_main_003CCBEC_temp_r0.h"
#include "InlineCopy.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_main_0011F074.h"

extern s32 data_005837DC;

extern "C" Unk_sub_main_003CCBEC_Arg1 *sub_main_003CCBEC(u32 arg0, Unk_sub_main_003CCBEC_Arg1 *arg1) {
    Unk_sub_main_003CCBEC_temp_r0 *temp_r0;

    if (arg0 >= 0xAEU) {
        sub_main_0011F074(0, 0, 0);
    }
    temp_r0 = (Unk_sub_main_003CCBEC_temp_r0 *)((s32 *)((u8 *)&data_005837DC + arg0 * 0x28));
    CopyBlockTo<u32, 3>((u32 *) &arg1->m_0, (const u32 *) &temp_r0->m_0);
    return arg1;
}
