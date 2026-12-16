//! 0x00448348 sub_main_00448348
#include "types.h"
#include "main/sub_main_0014E380.h"
#include "main/Unk_sub_main_00448348_Ret1_1C.h"
#include "main/Unk_sub_main_00448348_Ret1.h"
#include "main/Unk_sub_main_00448348_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_00448348(void) {
    u8 temp_r1;
    Unk_sub_main_00448348_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_main_00448348_temp_r0 *)((u8 *) (((Unk_sub_main_00448348_Ret1 *)sub_main_0014E380())->m_1c->m_0 + 0x2DC00 + 0x2D8));
    temp_r1 = (temp_r0->m_3b9 + 1);
    temp_r0->m_3b9 = temp_r1;
    if ((u32) temp_r1 > 0x63U) {
        temp_r0->m_3b9 = 0x63U;
    }
}
