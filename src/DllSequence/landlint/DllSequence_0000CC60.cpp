//! DllSequence:0x0000CC60 sub_DllSequence_0000CC60
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_0000CC60_Arg0_C.h"
#include "DllSequence/Unk_sub_DllSequence_0000CC60_Arg0_30_0.h"
#include "DllSequence/Unk_sub_DllSequence_0000CC60_Arg0_30.h"
#include "DllSequence/Unk_sub_DllSequence_0000CC60_Arg0.h"
#include "DllSequence/Unk_sub_DllSequence_0000CC60_temp_r0_0.h"
#include "DllSequence/Unk_sub_DllSequence_0000CC60_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_000008A8(void);

extern "C" void sub_DllSequence_0000CC60(Unk_sub_DllSequence_0000CC60_Arg0 *arg0) {
    Unk_sub_DllSequence_0000CC60_temp_r0 *temp_r0;

    if ((arg0->m_30 != 0) && ((temp_r0 = (Unk_sub_DllSequence_0000CC60_temp_r0 *)(arg0->m_34), (temp_r0 == 0)) || (temp_r0->m_0->m_4(temp_r0), arg0->m_34 = 0, (arg0->m_30 != 0)))) {
        arg0->m_30->m_0->m_4(arg0->m_30);
        arg0->m_30 = 0;
    }
    if (arg0->m_c->m_2e8 != 0) {
        sub_DllSequence_000008A8();
        arg0->m_c->m_2e8 = 0;
    }
}
