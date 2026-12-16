//! DllField:0x00041F38 sub_DllField_00041F38
#include "types.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/Unk_sub_DllField_00041F38_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllField_00041F38(Unk_sub_DllField_00041F38_Arg0 *arg0) {
    if (arg0->m_24 == 2) {
        arg0->m_24 = 3U;
        return;
    }
    sub_DllField_00000330(0, 0, 0);
}
