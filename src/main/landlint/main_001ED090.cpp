//! 0x001ED090 sub_main_001ED090
#include "types.h"
#include "main/Unk_main_struct_001ED090.h"
#include "main/Unk_main_struct_001ED090_8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "proto/sub_main_0013E928.h"
#include "main/sub_main_0013E984.h"
#include "proto/sub_main_0013E9F0.h"
#include "main/sub_main_0013EA4C.h"
#include "main/sub_main_0013EABC.h"
#include "main/sub_main_0014EA9C.h"
#include "proto/sub_main_0016AC24.h"







extern "C" void sub_main_001ED090(Unk_main_struct_001ED090 *arg0, const Unk_Time64 *arg1) {
    const Unk_Time64 *arg1_c = arg1;
    if (arg0->m_8 != 0) {
        arg0->m_8->m_2e58 = sub_main_0016AC24(arg1_c);
        arg0->m_8->m_2e5a = sub_main_0013E9F0(arg1_c);
        arg0->m_8->m_2e5b = sub_main_0013E928(arg1_c);
        arg0->m_8->m_2e5c = sub_main_0013E984(arg1_c);
        arg0->m_8->m_2e5d = sub_main_0013EA4C(arg1_c);
        arg0->m_8->m_2e5e = sub_main_0013EABC(arg1_c);
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
}
