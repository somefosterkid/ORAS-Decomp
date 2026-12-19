//! 0x0046A2AC sub_main_0046A2AC
#include "types.h"
#include "main/sub_main_0046A83C.h"
#include "main/sub_main_0046ACF8.h"
#include "main/sub_main_004EBD80.h"
#include "main/Unk_sub_main_0046A2AC_Arg0_0.h"
#include "main/Unk_sub_main_0046A2AC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








#include "glob/Unk_data_00589C98.h"
#include "gdata/main/glob_Unk_data_00589C98.h"

extern "C" void sub_main_0046A2AC(Unk_sub_main_0046A2AC_Arg0 *arg0) {
    arg0->m_10bc = sub_main_004EBD80(arg0->m_8, arg0->m_c);
    sub_main_0046A83C(arg0, data_00589C98.m_4, data_00589C98.m_8);
    arg0->m_0->m_10((u8 *)arg0);
    sub_main_0046ACF8(arg0, data_00589C98.m_4, data_00589C98.m_8);
}
