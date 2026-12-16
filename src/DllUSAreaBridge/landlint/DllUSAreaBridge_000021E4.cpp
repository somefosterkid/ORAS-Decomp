//! DllUSAreaBridge:0x000021E4 sub_DllUSAreaBridge_000021E4
#include "types.h"
#include "DllUSAreaBridge/Unk_sub_DllUSAreaBridge_000021E4_temp_r0_0.h"
#include "DllUSAreaBridge/Unk_sub_DllUSAreaBridge_000021E4_temp_r0.h"
#include "DllUSAreaBridge/Unk_sub_DllUSAreaBridge_000021E4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllUSAreaBridge_000021E4(Unk_sub_DllUSAreaBridge_000021E4_Arg0 *arg0) {
    Unk_sub_DllUSAreaBridge_000021E4_temp_r0 *temp_r0;
    Unk_sub_DllUSAreaBridge_000021E4_temp_r0 *temp_r0_2;

    temp_r0 = arg0->m_c;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_14(temp_r0);
        temp_r0_2 = arg0->m_c;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_4(temp_r0_2);
        }
    }
}
