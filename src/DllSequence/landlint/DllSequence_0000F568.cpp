//! DllSequence:0x0000F568 sub_DllSequence_0000F568
#include "types.h"
#include "DllSequence/sub_DllSequence_000005D8.h"
#include "DllSequence/Unk_sub_DllSequence_0000F568_Arg0_C.h"
#include "DllSequence/Unk_sub_DllSequence_0000F568_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;





extern "C" void sub_DllSequence_0000F568(Unk_sub_DllSequence_0000F568_Arg0 *arg0) {
    if (arg0->m_34 != 0) {
        sub_DllSequence_000005D8(arg0->m_c->m_268, arg0->m_34);
        arg0->m_34 = 0;
    }
    if (arg0->m_b8 != 0) {
        operator delete(arg0->m_b8);
        arg0->m_b8 = 0;
    }
}
