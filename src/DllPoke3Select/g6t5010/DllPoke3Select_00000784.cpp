//! DllPoke3Select:0x00000784 sub_DllPoke3Select_00000784
#include "types.h"
#include "MathTypes.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_000078DC.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007988.h"
#include "DllPoke3Select/sub_DllPoke3Select_000001A4.h"
#include "DllPoke3Select/sub_DllPoke3Select_000001AC.h"
#include "DllPoke3Select/sub_DllPoke3Select_000001B4.h"
#include "DllPoke3Select/sub_DllPoke3Select_000001BC.h"
#include "DllPoke3Select/sub_DllPoke3Select_000001C4.h"
extern "C" s32 sub_DllPoke3Select_00000784(Unk_DllPoke3SelectVtable_000078DC *arg0) {
    Vec4 sp0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    switch (arg0->m_value4) {
    case 0:
        sp0.x = 0.0f;
        sp0.y = 0.0f;
        sp0.z = 0.0f;
        sp0.w = 1.0f;
        sub_DllPoke3Select_000001A4(2, &sp0);
        sub_DllPoke3Select_000001AC(1, 8);
        arg0->m_value4 = arg0->m_value4 + 1;
    case 1:
        if (sub_DllPoke3Select_000001B4() != 0) {
            arg0->m_value4 = arg0->m_value4 + 1;
        }
        break;
    case 2:
        temp_r0_2 = arg0->m_4c;
        arg0->m_4c = temp_r0_2 + 1;
        if (temp_r0_2 > 0x14U) {
            arg0->m_4c = 0U;
            arg0->m_value4 = 3U;
        }
        break;
    case 3:
        sub_DllPoke3Select_000001AC(0, 8);
        arg0->m_value4 = arg0->m_value4 + 1;
    case 4:
        if (sub_DllPoke3Select_000001B4() != 0) {
            arg0->m_value4 = arg0->m_value4 + 1;
        }
        break;
    case 5: {
        temp_r0_3 = arg0->m_4c;
        arg0->m_4c = temp_r0_3 + 1;
        if (temp_r0_3 > 0xAU) {
            arg0->m_value4 = 6U;
            arg0->m_4c = 0U;
            Unk_DllPoke3SelectVtable_00007988 *ptr1 = arg0->m_3c->m_80;
            ptr1->m_bc = 1;
        }
        break;
    }
    case 6:
        if (arg0->m_48 != 0) {
            arg0->m_value4 = 7U;
        }
        break;
    case 7:
        sub_DllPoke3Select_000001BC(0, 6, 8, 0);
        sub_DllPoke3Select_000001BC(1, 0, 8, 0);
        arg0->m_value4 = arg0->m_value4 + 1;
    case 8:
        if (sub_DllPoke3Select_000001B4() != 0) {
            arg0->m_value4 = 0U;
            return 1;
        }
        break;
    default:
        break;
    }
    sub_DllPoke3Select_000001C4(arg0->m_3c);
    return 0;
}
