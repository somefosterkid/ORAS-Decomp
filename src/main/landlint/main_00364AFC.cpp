//! 0x00364AFC sub_main_00364AFC
#include "types.h"
#include "main/sub_main_00300BDC.h"
#include "main/sub_main_00391EB0.h"
#include "main/Unk_main_struct_00364AFC.h"
#include "main/Unk_main_struct_00364AFC_C.h"
#include "main/Unk_main_struct_00364AFC_C_0.h"
#include "main/Unk_main_struct_00364AFC_8.h"
#include "main/Unk_main_struct_00364AFC_8_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;







extern "C" void sub_main_00395FB8(void *);
extern "C" void sub_main_0039E1B8(void *);

extern "C" void sub_main_00364AFC(Unk_main_struct_00364AFC *arg0) {
    Unk_main_struct_00364AFC_C *temp_r0;
    Unk_main_struct_00364AFC_8 *temp_r0_2;

    if (arg0->m_1c == 1) {
        operator delete[](arg0->m_18);
        sub_main_00300BDC(arg0->m_14, sub_main_00395FB8);
        sub_main_00300BDC(arg0->m_10, sub_main_0039E1B8);
    }
    if (arg0->m_c != 0) {
        sub_main_00391EB0(arg0->m_38, arg0->m_c);
        temp_r0 = arg0->m_c;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_4(temp_r0);
        }
        arg0->m_c = 0;
    }
    if (arg0->m_8 != 0) {
        sub_main_00391EB0(arg0->m_38, arg0->m_8);
        temp_r0_2 = arg0->m_8;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_4(temp_r0_2);
        }
        arg0->m_8 = 0;
    }
}
