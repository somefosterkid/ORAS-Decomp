//! 0x00405ED4 sub_main_00405ED4
#include "types.h"
#include "proto/sub_main_003FE270.h"
#include "main/Unk_sub_main_00405ED4_temp_r4.h"
#include "main/Unk_sub_main_00405ED4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_00405ED4(Unk_sub_main_00405ED4_Arg0 *arg0) {
    u16 *temp_r0;
    u16 *temp_r6;
    u16 *temp_r7;
    Unk_003FE270_Obj *temp_r8;
    u8 temp_r2;
    Unk_sub_main_00405ED4_temp_r4 *temp_r4;

    temp_r4 = arg0->m_4;
    temp_r8 = arg0->m_8;
    temp_r6 = sub_main_003FE270(temp_r8, arg0->m_c);
    temp_r7 = sub_main_003FE270(temp_r8, arg0->m_e);
    temp_r0 = sub_main_003FE270(temp_r8, arg0->m_10);
    temp_r2 = temp_r4->m_33;
    switch (temp_r2) {                              /* irregular */
    case 0xFF:
        *temp_r6 = 0;
        return;
    default:
        *temp_r6 = 1;
        *temp_r7 = (u16) temp_r4->m_33;
        *temp_r0 = (u16) temp_r4->m_32;
        break;
    case 0xFD:
        *temp_r6 = 1;
        *temp_r7 = 0xFF;
        *temp_r0 = (u16) temp_r4->m_32;
        return;
    case 0xFE:
        *temp_r6 = 1;
        *temp_r7 = 0xFE;
        *temp_r0 = (u16) temp_r4->m_32;
        return;
    }
}
