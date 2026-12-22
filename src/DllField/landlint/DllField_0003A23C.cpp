//! DllField:0x0003A23C sub_DllField_0003A23C
#include "types.h"
#include "DllField/Unk_DllField_struct_0003A23C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllField_0003A23C(Unk_DllField_struct_0003A23C *arg0) {
    { s8 *g_10 = (s8 *)(&arg0->m_10); if (++g_10[0] < g_10[1]) {
        return 2;
    }
    s32 n = arg0->m_c;
    if (n + 1 >= 0) {
        arg0->m_c = n + 1;
    }
    return 1; }
}
