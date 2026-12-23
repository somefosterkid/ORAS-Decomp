//! 0x001E7124 sub_main_001E7124
// twin of 0x001E7214 sub_main_001E7214 (tools/g6/twinxfer.py, distance 2)
#include "types.h"
#include "Unk_ActorState.h"
#include "main/Unk_sub_main_001E7214_temp_r0.h"
#include "main/Unk_sub_main_001E7214_Arg1.h"
#include "main/Unk_sub_main_001E7214_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_001E7124(Unk_sub_main_001E7214_Arg0 *arg0, Unk_sub_main_001E7214_Arg1 *arg1) {
    Unk_sub_main_001E7214_temp_r0 *temp_r0;

    if (arg0->m_8 != 0) {
        sub_00126174(0, 0, 0);
    }
    temp_r0 = arg0->m_0;
    if (temp_r0 != 0) {
        arg1->m_4 = (s32) temp_r0->m_4;
    } else {
        sub_00126174(0, 0, 0);
    }
    arg0->m_8 = arg1;
}