//! DllHologramMail:0x0000648C sub_DllHologramMail_0000648C
#include "types.h"
#include "proto/sub_DllHologramMail_00000928.h"
#include "proto/sub_DllHologramMail_00006CBC.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000648C_temp_r0_2_0.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000648C_temp_r0_2.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000648C_temp_r4.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000648C_Arg0_8C.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000648C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllHologramMail_00000320(...);
extern "C" s32 sub_DllHologramMail_00000920(...);




extern "C" void sub_DllHologramMail_0000648C(Unk_sub_DllHologramMail_0000648C_Arg0 *arg0, s8 arg1) {
    u8 temp_r0;
    Unk_sub_DllHologramMail_0000648C_temp_r0_2 *temp_r0_2;
    Unk_sub_DllHologramMail_0000648C_temp_r4 *temp_r4;

    temp_r4 = arg0->m_8c->m_c8;
    if (temp_r4->m_3a != arg1) {
        temp_r4->m_3a = arg1;
        temp_r0 = temp_r4->m_39;
        if (arg1 != 0) {
            if (temp_r0 == 0) {
                sub_DllHologramMail_00006CBC(temp_r4);
            }
        } else if (temp_r0 != 0) {
            if (temp_r4->m_10 != 0) {
                sub_DllHologramMail_00000920(temp_r4->m_10);
                sub_DllHologramMail_00000928(temp_r4->m_10);
            }
            temp_r4->m_39 = 0U;
            if (temp_r4->m_14 != 0) {
                sub_DllHologramMail_00000320();
                temp_r4->m_14 = 0;
            }
            temp_r0_2 = temp_r4->m_c;
            if (temp_r0_2 != 0) {
                temp_r0_2->m_0->m_4(temp_r0_2);
                temp_r4->m_c = 0;
            }
            temp_r4->m_10 = 0;
        }
    }
}
