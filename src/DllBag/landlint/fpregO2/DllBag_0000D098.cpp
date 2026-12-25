//@flags: fpregO2
//! DllBag:0x0000D098 sub_DllBag_0000D098
#include "types.h"
#include "DllBag/Unk_DllBag_MainSystemView.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"
#include "DllBag/sub_DllBag_00000568.h"
#include "DllBag/sub_DllBag_00000260.h"
#include "DllBag/sub_DllBag_00000258.h"





//! DllBag:0x0000D098 sub_DllBag_0000D098
extern "C" s32 sub_DllBag_0000D098(Unk_DllBag_vtable_00015C68 *arg0) {
    u16 sp8;
    u16 spC;
    s32 var_r0;
    Unk_DllBag_MainSystemView *temp_r4;
    Unk_DllBag_vtable_00015C88 *temp_r4_2;
    temp_r4 = arg0->m_58;
    var_r0 = sub_DllBag_00000568(temp_r4->m_4->m_10);
    if (var_r0 != 0) {
        u16* a_72 = &sp8;
        sub_DllBag_00000258(temp_r4->m_4->m_10, a_72, &spC);
        u16 k8 = sp8;
        u16 kc = spC;
        temp_r4_2 = temp_r4->m_0;
        if (sub_DllBag_00000260(temp_r4_2->m_8, 1, 0x11C, sp8, (s32) spC, 1) != 0) {
            return 1;
        }
        {
            var_r0 = sub_DllBag_00000260(temp_r4_2->m_8, 1, 0x11B, k8, (s32) kc, 1);
        }
        if (var_r0 != 0) {
            var_r0 = -1;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
