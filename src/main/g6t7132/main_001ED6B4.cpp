//@flags: fpregO2
//! main:0x001ED6B4 sub_main_001ED6B4
#include "types.h"
#include "main/sub_main_001ED6B4.h"
#include "main/Unk_main_struct_001ED4D4.h"
#include "main/Unk_main_ArcCheckTypes.h"
#include "proto/sub_main_001EA3C8.h"
#include "proto/sub_main_001EC9A0.h"
#include "proto/sub_main_001EA198.h"
#include "proto/sub_main_001EABA4.h"
#include "main/sub_main_001EA40C.h"

extern "C" s32 sub_main_001ED6B4(Unk_main_struct_001ED4D4 *object, s32 index, s32 value) {
    Unk_main_ExtArc *arc;
    s32 result;
    if (object->m_0C == 0) {
        result = 0xA;
        return result;
    }
    if (value == 0 && object->m_18 != 0) {
        result = 8;
        return result;
    }
    arc = sub_main_0010E090(object->m_04);
    if (index >= 0x64) {
        result = 2;
        return result;
    }
    if (sub_main_001EA3C8(arc, 0, index) != 0) {
        object->m_14 = -1;
    } else {
        result = sub_main_001EC9A0(object, sub_main_001EA198(arc, 0, index, 0x2E60), 0);
        object->m_14 = -1;
        if (result != 0 && result != 1) {
            return result;
        }
    }
    s32 value2 = 0x2E60;
    if (value == 0) {
        result = sub_main_001EC9A0(object, sub_main_001EABA4(arc, 0, index, object->m_08, value2), 1);
        object->m_18 = 0U;
        if (result == 0 || result == 1) {
            object->m_10 = index;
            return result;
        }
    } else if (sub_main_001EA40C(arc, object->m_00, 0, index, object->m_08, value2) != 0) {
        result = 0xB;
        object->m_18 = 1U;
    } else {
        result = 0xA;
    }
    object->m_10 = -1;
    return result;
}
