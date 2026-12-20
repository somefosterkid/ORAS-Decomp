//@flags: fpreg
//! 0x004E4FFC sub_main_004E4FFC
#include "types.h"
#include "main/Unk_sub_main_004E4FFC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "Unk_MainState.h"

extern f32 data_00586CB4[];

extern "C" f32 sub_main_004E4FFC(Unk_sub_main_004E4FFC_Arg0 *arg0) {
    u8 temp_r0;

    temp_r0 = arg0->m_c;
    if ((u32) temp_r0 >= 0xBU) {
        sub_00126174(0, 0, 0);
        return 180.0f;
    }
    return data_00586CB4[temp_r0];
}
