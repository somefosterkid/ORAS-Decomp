//! 0x00151FAC sub_main_00151FAC
// fuzzy twin of 0x001520F4 sub_main_001520F4 (tools/g6/fuzzytwin.py, similarity 0.944)
#include "types.h"
#include "main/Unk_sub_main_001520F4_temp_r0_1C.h"
#include "main/Unk_sub_main_001520F4_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_main_0014E380(void);
extern "C" s32 sub_main_00151D10(...);
extern "C" s32 sub_main_0016A3CC(s32, s32, int);



extern "C" void sub_main_00151FAC(s32 arg0) {
    s32 temp_r0_2;
    s32 temp_r4;
    Unk_sub_main_001520F4_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_main_001520F4_temp_r0 *)sub_main_0014E380();
    temp_r4 = temp_r0->m_1c->m_0 + 0x8000 + 0xD40;
    temp_r0_2 = sub_main_00151D10(temp_r0->m_38, arg0);
    if (temp_r0_2 != 0) {
        sub_main_0016A3CC(temp_r4, temp_r0_2, 1);
    }
}