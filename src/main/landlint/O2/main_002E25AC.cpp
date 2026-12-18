//@flags: O2
//! 0x002E25AC sub_main_002E25AC
#include "types.h"
#include "main/sub_main_003016E0.h"
#include "main/Unk_sub_main_002E25AC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_002E25AC(Unk_sub_main_002E25AC_Arg0 *arg0) {
    sub_main_003016E0(arg0, 0x400);
    arg0->m_400 = 0;
    arg0->m_404 = -1;
    sub_main_003016E0(&arg0->m_408, 0xC8);
}
