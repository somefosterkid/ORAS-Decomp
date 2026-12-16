//! 0x0046DB04 sub_main_0046DB04
#include "types.h"
#include "main/sub_main_003F10EC.h"
#include "main/sub_main_004EAA38.h"
#include "main/Unk_sub_main_0046DB04_temp_r5.h"
#include "main/Unk_sub_main_0046DB04_Arg1_2C.h"
#include "main/Unk_sub_main_0046DB04_Arg1.h"
#include "main/Unk_sub_main_0046DB04_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_main_0046DB04(Unk_sub_main_0046DB04_Arg0 *arg0, Unk_sub_main_0046DB04_Arg1 *arg1, s8 arg2) {
    u16 temp_r1;
    u32 temp_r0;
    u8 temp_r1_2;
    Unk_sub_main_0046DB04_temp_r5 *temp_r5;

    temp_r5 = arg1->m_1c;
    arg0->m_0 = 0;
    arg0->m_1 = 0;
    arg0->m_2 = 0;
    arg0->m_3 = 0;
    arg0->m_4 = 0;
    arg0->m_5 = arg2;
    arg0->m_6 = 0;
    sub_main_004EAA38(temp_r5->m_0 + 0x12000 + 0x9A0, &arg0->m_8);
    temp_r0 = sub_main_003F10EC(temp_r5);
    switch (temp_r0) {                              /* switch 1 */
    default:                                        /* switch 1 */
        break;
    case 0:                                         /* switch 1 */
    case 1:                                         /* switch 1 */
        arg0->m_3 = 1;
        break;
    case 2:                                         /* switch 1 */
    case 3:                                         /* switch 1 */
    case 4:                                         /* switch 1 */
        arg0->m_4 = 1;
        break;
    }
    temp_r1 = temp_r5->m_124;
    switch (temp_r1) {                              /* switch 2; irregular */
    case 0x52:                                      /* switch 2 */
        arg0->m_2 = 1;
        break;
    case 0x86:                                      /* switch 2 */
        arg0->m_1 = 1;
        break;
    case 0x8B:                                      /* switch 2 */
        arg0->m_0 = 1;
        break;
    }
    temp_r1_2 = arg1->m_2c->m_1c;
    if ((temp_r1_2 != 1) && (temp_r1_2 != 2) && (temp_r1_2 != 7)) {
        return;
    }
    arg0->m_6 = 1;
}
