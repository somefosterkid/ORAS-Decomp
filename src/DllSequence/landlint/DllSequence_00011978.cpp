//! DllSequence:0x00011978 sub_DllSequence_00011978
#include "types.h"
#include "DllSequence/sub_DllSequence_00000280.h"
#include "DllSequence/Unk_sub_DllSequence_00011978_temp_r0_0.h"
#include "DllSequence/Unk_sub_DllSequence_00011978_temp_r0.h"
#include "DllSequence/Unk_sub_DllSequence_00011978_temp_r0_2_0.h"
#include "DllSequence/Unk_sub_DllSequence_00011978_temp_r0_2.h"
#include "DllSequence/Unk_sub_DllSequence_00011978_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllSequence_00011978(Unk_sub_DllSequence_00011978_Arg0 *arg0) {
    Unk_sub_DllSequence_00011978_temp_r0 *temp_r0;
    Unk_sub_DllSequence_00011978_temp_r0_2 *temp_r0_2;

    temp_r0 = arg0->m_5c;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_5c = 0;
    }
    temp_r0_2 = arg0->m_60;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        arg0->m_60 = 0;
    }
    if (arg0->m_7c != 0) {
        sub_DllSequence_00000280(arg0->m_7c);
        arg0->m_7c = 0;
    }
}
