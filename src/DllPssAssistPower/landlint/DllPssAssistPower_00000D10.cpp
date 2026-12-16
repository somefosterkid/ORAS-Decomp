//@flags: fpreg
//! DllPssAssistPower:0x00000D10 sub_DllPssAssistPower_00000D10
#include "types.h"
#include "DllPssAssistPower/sub_DllPssAssistPower_00000328.h"
#include "DllPssAssistPower/sub_DllPssAssistPower_000003E0.h"
#include "DllPssAssistPower/sub_DllPssAssistPower_000003E8.h"
#include "DllPssAssistPower/Unk_sub_DllPssAssistPower_00000D10_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








extern s32 data_DllPssAssistPower_000045AC;

extern "C" Unk_sub_DllPssAssistPower_00000D10_temp_r0 *sub_DllPssAssistPower_00000D10(s32 arg0, s32 arg1) {
    Unk_sub_DllPssAssistPower_00000D10_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_DllPssAssistPower_00000D10_temp_r0 *)sub_DllPssAssistPower_000003E0(arg0);
    temp_r0->m_0 = &data_DllPssAssistPower_000045AC;
    temp_r0->m_28 = arg1;
    temp_r0->m_20 = sub_DllPssAssistPower_000003E8(sub_DllPssAssistPower_00000328(0xED), 0x14F, 0x800, 0, 0);
    return temp_r0;
}
