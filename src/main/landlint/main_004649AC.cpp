//! 0x004649AC sub_main_004649AC
#include "types.h"
#include "proto/sub_main_0013E928.h"
#include "proto/sub_main_0013E9F0.h"
#include "proto/sub_main_0016AC24.h"
#include "main/Unk_sub_main_004649AC_temp_r4.h"
#include "main/Unk_sub_main_004649AC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "main/sub_main_0013E8D0.h"
#include "main/sub_main_0013E984.h"
#include "main/sub_main_0013EA4C.h"
#include "main/sub_main_0013EABC.h"







extern "C" void sub_main_004649AC(Unk_sub_main_004649AC_Arg0 *arg0, const Unk_Time64 *arg1) {
    Unk_sub_main_004649AC_temp_r4 *temp_r4;

    temp_r4 = &arg0->m_8;
    temp_r4->m_4 = sub_main_0016AC24(arg1);
    temp_r4->m_8 = sub_main_0013E9F0(arg1);
    temp_r4->m_9 = sub_main_0013E928(arg1);
    temp_r4->m_b = sub_main_0013E984(arg1);
    temp_r4->m_c = sub_main_0013EA4C(arg1);
    temp_r4->m_d = sub_main_0013EABC(arg1);
    temp_r4->m_e = sub_main_0013E8D0(arg1);
}
