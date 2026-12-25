//! DllPorocCase:0x00002360 sub_DllPorocCase_00002360
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_struct_000019A0.h"
#include "DllPorocCase/Unk_DllPorocCase_struct_000019A0_14.h"
#include "DllPorocCase/Unk_DllPorocCase_struct_000019A0_14_C.h"
#include "DllPorocCase/sub_DllPorocCase_0000037C.h"
#include "DllPorocCase/sub_DllPorocCase_00000384.h"
#include "DllPorocCase/sub_DllPorocCase_0000038C.h"
#include "DllPorocCase/sub_DllPorocCase_00000394.h"
#include "DllPorocCase/sub_DllPorocCase_0000039C.h"
#include "DllPorocCase/sub_DllPorocCase_000003A4.h"
#include "DllPorocCase/sub_DllPorocCase_000003AC.h"
#include "DllPorocCase/sub_DllPorocCase_000003B4.h"
#include "DllPorocCase/sub_DllPorocCase_000003BC.h"
#include "DllPorocCase/sub_DllPorocCase_000003C4.h"
#include "DllPorocCase/sub_DllPorocCase_000003CC.h"
#include "DllPorocCase/sub_DllPorocCase_000003D4.h"
#include "DllPorocCase/sub_DllPorocCase_000003DC.h"
#include "DllPorocCase/sub_DllPorocCase_000003E4.h"
#include "DllPorocCase/sub_DllPorocCase_000003EC.h"
#include "DllPorocCase/sub_DllPorocCase_000003F4.h"
#include "DllPorocCase/sub_DllPorocCase_000003FC.h"
#include "DllPorocCase/sub_DllPorocCase_000019A0.h"
#include "DllPorocCase/sub_DllPorocCase_00001AE4.h"

extern "C" void sub_DllPorocCase_00002360(Unk_DllPorocCase_struct_000019A0 *arg0) {
    s32 var_r1;
    s32 var_r1_2;
    switch (arg0->m_98) {
    case 0:
        if (sub_DllPorocCase_00000384(arg0->m_14) != 0) {
            {
                u8 *at_3 = &arg0->m_94;
                *at_3 = 1U;
            }
            if (arg0->m_b0 == 0) {
                var_r1 = 1;
                sub_DllPorocCase_00000394(arg0->m_14, var_r1);
            } else {
                sub_DllPorocCase_000019A0(arg0);
                sub_DllPorocCase_0000038C(arg0->m_14, arg0->m_ac);
                var_r1 = 0;
                sub_DllPorocCase_00000394(arg0->m_14, var_r1);
            }
            sub_DllPorocCase_0000039C(arg0->m_14);
            sub_DllPorocCase_000003A4(arg0->m_14->m_c->m_268);
            sub_DllPorocCase_000003AC(arg0->m_10);
            sub_DllPorocCase_000003B4(arg0->m_10);
            sub_DllPorocCase_000003BC(arg0->m_c);
            sub_DllPorocCase_000003C4(arg0->m_14->m_c->m_268);
            sub_DllPorocCase_000003CC(arg0->m_14);
            sub_DllPorocCase_000003D4(arg0->m_10);
            sub_DllPorocCase_000003DC(arg0->m_c, 2, arg0->m_14->m_c->m_10);
            sub_DllPorocCase_00001AE4(arg0);
            if (arg0->m_14->m_c->m_26e != 0) {
                sub_DllPorocCase_000003E4(arg0->m_8);
                return;
            }
        } else if (arg0->m_94 == 1) {
            arg0->m_98 += 1;
        }
        break;
    case 1:
        if (arg0->m_a0 != 0) {
            if (sub_DllPorocCase_000003EC(arg0->m_0->m_10) != 0) {
                var_r1_2 = 0;
            } else {
                var_r1_2 = 1;
            }
            sub_DllPorocCase_000003F4(arg0->m_4, var_r1_2);
        }
        sub_DllPorocCase_000003FC(arg0->m_14);
        arg0->m_98 += 1;
        break;
    case 2:
        if (sub_DllPorocCase_0000037C(arg0->m_4) != 0) {
            arg0->m_28 = 1;
            arg0->m_98 += 1;
        }
        break;
    default:
        arg0->m_28 = 1;
        return;
    }
}
