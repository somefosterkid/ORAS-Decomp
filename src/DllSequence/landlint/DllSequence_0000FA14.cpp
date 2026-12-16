//! DllSequence:0x0000FA14 sub_DllSequence_0000FA14
#include "types.h"
#include "DllSequence/sub_DllSequence_00000280.h"
#include "DllSequence/sub_DllSequence_00000808.h"
#include "DllSequence/Unk_sub_DllSequence_0000FA14_Arg0_C.h"
#include "DllSequence/Unk_sub_DllSequence_0000FA14_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_DllSequence_0000FA14(Unk_sub_DllSequence_0000FA14_Arg0 *arg0) {
    if (arg0->m_38 == 0) {
        if (arg0->m_40 != 0) {
            sub_DllSequence_00000808(arg0->m_c->m_40, arg0->m_40);
            arg0->m_40 = 0;
        }
        if (arg0->m_44 != 0) {
            sub_DllSequence_00000280(arg0->m_44);
            arg0->m_44 = 0;
        }
        arg0->m_38 = 1U;
    }
}
