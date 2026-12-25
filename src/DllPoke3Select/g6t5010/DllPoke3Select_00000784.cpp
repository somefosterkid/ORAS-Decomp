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
extern "C" s32 sub_DllPoke3Select_00000784(Unk_DllPoke3SelectVtable_000078DC *object) {
    Vec4 vec4;
    u32 value;
    u32 value2;
    switch (object->m_value4) {
    case 0:
        vec4.x = 0.0f;
        vec4.y = 0.0f;
        vec4.z = 0.0f;
        vec4.w = 1.0f;
        sub_DllPoke3Select_000001A4(2, &vec4);
        sub_DllPoke3Select_000001AC(1, 8);
        object->m_value4 = object->m_value4 + 1;
    case 1:
        if (sub_DllPoke3Select_000001B4() != 0) {
            object->m_value4 = object->m_value4 + 1;
        }
        break;
    case 2:
        value = object->m_4c;
        object->m_4c = value + 1;
        if (value > 0x14U) {
            object->m_4c = 0U;
            object->m_value4 = 3U;
        }
        break;
    case 3:
        sub_DllPoke3Select_000001AC(0, 8);
        object->m_value4 = object->m_value4 + 1;
    case 4:
        if (sub_DllPoke3Select_000001B4() != 0) {
            object->m_value4 = object->m_value4 + 1;
        }
        break;
    case 5: {
        value2 = object->m_4c;
        object->m_4c = value2 + 1;
        if (value2 > 0xAU) {
            object->m_value4 = 6U;
            object->m_4c = 0U;
            Unk_DllPoke3SelectVtable_00007988 *ptr1 = object->m_3c->m_80;
            ptr1->m_bc = 1;
        }
        break;
    }
    case 6:
        if (object->m_48 != 0) {
            object->m_value4 = 7U;
        }
        break;
    case 7:
        sub_DllPoke3Select_000001BC(0, 6, 8, 0);
        sub_DllPoke3Select_000001BC(1, 0, 8, 0);
        object->m_value4 = object->m_value4 + 1;
    case 8:
        if (sub_DllPoke3Select_000001B4() != 0) {
            object->m_value4 = 0U;
            return 1;
        }
        break;
    default:
        break;
    }
    sub_DllPoke3Select_000001C4(object->m_3c);
    return 0;
}
