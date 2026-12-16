//! DllSparring:0x00011664 sub_DllSparring_00011664
#include "types.h"
#include "proto/sub_DllSparring_00000238.h"
#include "DllSparring/sub_DllSparring_00000858.h"
#include "DllSparring/Unk_sub_DllSparring_00011664_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






//! DllSparring:0x00011664 sub_DllSparring_00011664
extern "C" void sub_DllSparring_00011664(Unk_sub_DllSparring_00011664_Arg0 *arg0, s8 arg1, s32 arg2) {
    if ((arg0->m_10 != 0) || (sub_DllSparring_00000238(0, 0, 0), (arg0->m_10 != 0))) {
        u8 a_72 = arg1;
        sub_DllSparring_00000858(arg0->m_10, a_72, arg2);
    }
}
