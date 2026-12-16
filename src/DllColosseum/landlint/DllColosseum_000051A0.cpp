//! DllColosseum:0x000051A0 sub_DllColosseum_000051A0
#include "types.h"
#include "DllColosseum/Unk_sub_DllColosseum_000051A0_temp_r0_2_0.h"
#include "DllColosseum/Unk_sub_DllColosseum_000051A0_temp_r0_2.h"
#include "DllColosseum/Unk_sub_DllColosseum_000051A0_temp_r0.h"
#include "DllColosseum/Unk_sub_DllColosseum_000051A0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllColosseum_000051A0(Unk_sub_DllColosseum_000051A0_Arg0 *arg0) {
    Unk_sub_DllColosseum_000051A0_temp_r0_2 *temp_r0_2;
    Unk_sub_DllColosseum_000051A0_temp_r0 *temp_r0;

    temp_r0 = arg0->m_24;
    if (temp_r0 != 0) {
        temp_r0_2 = temp_r0->m_8;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_24(temp_r0_2);
        }
    }
}
