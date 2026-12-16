//! DllField:0x0003A0AC sub_DllField_0003A0AC
#include "types.h"
#include "DllField/Unk_sub_DllField_0003A0AC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00001D48(...);

extern "C" void sub_DllField_0003A0AC(Unk_sub_DllField_0003A0AC_Arg0 *arg0) {
    arg0->m_8 = 0;
    arg0->m_c = 0;
    sub_DllField_00001D48(arg0->m_0, 0x200);
    sub_DllField_00001D48(arg0->m_0, 0x400);
}
