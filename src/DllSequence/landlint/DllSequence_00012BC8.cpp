//! DllSequence:0x00012BC8 sub_DllSequence_00012BC8
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_00012BC8_temp_r0_0.h"
#include "DllSequence/Unk_sub_DllSequence_00012BC8_temp_r0.h"
#include "DllSequence/Unk_sub_DllSequence_00012BC8_Arg0_C.h"
#include "DllSequence/Unk_sub_DllSequence_00012BC8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);

extern "C" void sub_DllSequence_00012BC8(Unk_sub_DllSequence_00012BC8_Arg0 *arg0) {
    Unk_sub_DllSequence_00012BC8_temp_r0 *temp_r0;

    if (arg0->m_c->m_170 != 0) {
        _ZdlPv();
        arg0->m_c->m_170 = 0;
    }
    temp_r0 = arg0->m_c->m_174;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_c->m_174 = 0;
    }
}
