//! 0x003FF174 sub_main_003FF174
#include "types.h"
#include "main/Unk_sub_main_003FF174_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "Unk_MainState.h"

extern "C" void sub_main_003FF174(Unk_sub_main_003FF174_Arg0 *arg0, s32 arg1) {
    if (arg0->m_44 != 0) {
        sub_00126174(0, 0, 0);
    }
    arg0->m_44 = arg1;
}
