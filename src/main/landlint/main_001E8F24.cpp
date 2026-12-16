//! 0x001E8F24 sub_main_001E8F24
#include "types.h"
#include "main/Unk_sub_main_001E8F24_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "main/sub_main_0014EA9C.h"
extern "C" void sub_main_001E8F24(Unk_sub_main_001E8F24_Arg0 *arg0, s32 arg1) {
    if (arg0->m_8 == 0) {
        arg0->m_8 = arg1;
        arg0->m_c = 0;
        return;
    }
    sub_main_0014EA9C(0U, 0U, 0U);
}
