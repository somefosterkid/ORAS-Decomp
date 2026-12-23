//! 0x0046CBAC sub_main_0046CBAC
#include "types.h"
#include "proto/sub_main_003897BC.h"
#include "main/Unk_main_struct_0046CBAC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;




extern "C" void sub_main_0046CBAC(Unk_main_struct_0046CBAC *arg0, void * arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if (arg0->m_48 != 0) {
        if ((arg0->m_65 == 0) && (arg0->m_64 == 0)) {
            return;
        }
        sub_main_003897BC(arg1, arg2, arg3, arg4, arg0->m_4c[arg5]);
    }
}
