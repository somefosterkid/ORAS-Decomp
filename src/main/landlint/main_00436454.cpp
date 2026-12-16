//! 0x00436454 sub_main_00436454
#include "types.h"
#include "main/sub_main_0012066C.h"
#include "main/Unk_sub_main_00436454_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_00436454(Unk_sub_main_00436454_Arg0 *arg0) {
    u8 temp_r0;

    temp_r0 = sub_main_0012066C();
    if (arg0->m_4 != temp_r0) {
        arg0->m_4 = temp_r0;
        arg0->m_18 = 1;
    }
}
