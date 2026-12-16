//! 0x0054CF08 sub_main_0054CF08
#include "types.h"
#include "main/Unk_sub_main_0054CF08_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_main_00338A1C(void);

extern s32 data_0062F7BC;

extern "C" void sub_main_0054CF08(void) {
    Unk_sub_main_0054CF08_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_main_0054CF08_temp_r0 *)sub_main_00338A1C();
    temp_r0->m_60 = &data_0062F7BC;
    temp_r0->m_4c = 3.4028235e38f;
    temp_r0->m_58 = 4;
    temp_r0->m_5c = 0;
    temp_r0->m_50 = 0.0f;
    temp_r0->m_54 = 0.0f;
}
