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

extern "C" void sub_DllPorocCase_00002360(Unk_DllPorocCase_struct_000019A0 *object) {
    s32 value;
    s32 value2;
    switch (object->m_98) {
    case 0:
        if (sub_DllPorocCase_00000384(object->m_14) != 0) {
            u8 *at_3 = &object->m_94;
            *at_3 = 1U;
            if (object->m_b0 == 0) {
                value = 1;
                sub_DllPorocCase_00000394(object->m_14, value);
            } else {
                sub_DllPorocCase_000019A0(object);
                sub_DllPorocCase_0000038C(object->m_14, object->m_ac);
                value = 0;
                sub_DllPorocCase_00000394(object->m_14, value);
            }
            sub_DllPorocCase_0000039C(object->m_14);
            sub_DllPorocCase_000003A4(object->m_14->m_c->m_268);
            sub_DllPorocCase_000003AC(object->m_10);
            sub_DllPorocCase_000003B4(object->m_10);
            sub_DllPorocCase_000003BC(object->m_c);
            sub_DllPorocCase_000003C4(object->m_14->m_c->m_268);
            sub_DllPorocCase_000003CC(object->m_14);
            sub_DllPorocCase_000003D4(object->m_10);
            sub_DllPorocCase_000003DC(object->m_c, 2, object->m_14->m_c->m_10);
            sub_DllPorocCase_00001AE4(object);
            if (object->m_14->m_c->m_26e != 0) {
                sub_DllPorocCase_000003E4(object->m_8);
                return;
            }
        } else if (object->m_94 == 1) {
            object->m_98 += 1;
        }
        break;
    case 1:
        if (object->m_a0 != 0) {
            if (sub_DllPorocCase_000003EC(object->m_0->m_10) != 0) {
                value2 = 0;
            } else {
                value2 = 1;
            }
            sub_DllPorocCase_000003F4(object->m_4, value2);
        }
        sub_DllPorocCase_000003FC(object->m_14);
        object->m_98 += 1;
        break;
    case 2:
        if (sub_DllPorocCase_0000037C(object->m_4) != 0) {
            object->m_28 = 1;
            object->m_98 += 1;
        }
        break;
    default:
        object->m_28 = 1;
        return;
    }
}
