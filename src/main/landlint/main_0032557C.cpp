//! 0x0032557C sub_main_0032557C
#include "types.h"
#include "proto/sub_main_00320AF0.h"
#include "proto/sub_main_00320AFC.h"
#include "proto/sub_main_00320B70.h"
#include "proto/sub_main_00329EA4.h"
#include "main/Unk_sub_main_0032557C_temp_r0_0.h"
#include "main/Unk_sub_main_0032557C_temp_r0.h"
#include "main/Unk_sub_main_0032557C_Arg0.h"
#include "main/Unk_sub_main_0032557C_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_main_0032557C(Unk_sub_main_0032557C_Arg0 *arg0, Unk_sub_main_0032557C_Arg1 *arg1) {
    Unk_sub_main_00320AFC_Arg0 *temp_r6;
    Unk_sub_main_0032557C_temp_r0 *temp_r0;

    if (arg0->m_10 != 0) {
        temp_r6 = arg1->m_80;
        if (temp_r6 != 0) {
            sub_main_00320AF0(temp_r6);
            sub_main_00320B70(temp_r6);
            sub_main_00320AFC(temp_r6, &arg1->m_4);
            arg1->m_84 = arg0;
            temp_r0 = arg0->m_10;
            temp_r0->m_0->m_6c((u8 **)temp_r0, (u8 *)arg1);
            sub_main_00329EA4();
            arg1->m_84 = 0;
        }
    }
}
