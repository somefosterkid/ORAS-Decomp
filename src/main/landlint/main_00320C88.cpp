//! 0x00320C88 sub_main_00320C88
#include "types.h"
#include "main/sub_main_00141FC8.h"
#include "main/sub_main_0016D060.h"
#include "main/sub_main_00338AD0.h"
#include "main/sub_main_00339B20.h"
#include "main/sub_main_00339BB0.h"
#include "main/sub_main_0050B2A8.h"
#include "main/Unk_sub_main_00320C88_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_00166864(void);












extern "C" s32 sub_main_00320C88(Unk_sub_main_00320C88_Arg0 *arg0, s32 af_p1, s32 af_p2) {
    if (arg0->m_2e0 != 0) {
        arg0->m_2e0 = 0U;
        sub_main_00141FC8(0, af_p1, af_p2);
        sub_main_0050B2A8(arg0->m_15c);
        arg0->m_15c = 0;
        sub_main_0050B2A8(arg0->m_160);
        arg0->m_160 = 0;
        sub_main_0016D060(2, &arg0->m_194);
        if (arg0->m_0 != 0) {
            sub_main_00166864();
        }
        arg0->m_0 = 0;
        arg0->m_4 = 0;
        arg0->m_138 = 0;
        sub_main_00339B20(&arg0->m_8);
    }
    return sub_main_00339BB0(sub_main_00338AD0(&arg0->m_f8) - 0xF0) - 8;
}
