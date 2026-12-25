//@flags: fpreg
//! DllField:0x000168EC sub_DllField_000168EC
#include "types.h"
#include "DllField/Unk_DllField_Parts_00091E44.h"
#include "DllField/sub_DllField_00091E44.h"
#include "DllField/sub_DllField_0009203C.h"
#include "DllField/sub_DllField_00092130.h"

extern "C" void sub_DllField_000168EC(Unk_DllField_Parts_00091E44 *parts, s8 value) {
    u32 part;
    u32 i;
    u8 value2;
    Unk_DllField_PartsState_00091E44 *partsState;
    partsState = &parts->m_1c;
    if (!(partsState->m_1 == value)) {
        partsState->m_2 = value;
    }
    u8 next;
    switch (parts->m_1c.m_3) {
    case 0:
        value2 = parts->m_1c.m_2;
        if (value2 == 5) {
            return;
        }
        if (parts->m_1c.m_1 != 2 && value2 == 2) {
            parts->m_20 = value2;
            parts->m_24 = 7U;
            parts->m_1c.m_3 = 1U;
        } else if ((u32) parts->m_1c.m_1 <= 2U && (u32) value2 > 2U) {
            parts->m_20 = value2;
            parts->m_24 = 0xAU;
            parts->m_1c.m_3 = 1U;
        } else if ((u32) parts->m_1c.m_1 >= 2U && (u32) value2 <= 1U) {
            parts->m_20 = value2;
            parts->m_24 = 0xDU;
            parts->m_1c.m_3 = 1U;
        } else {
            parts->m_1c.m_1 = value2;
        }
        return;
    case 1:
        for (part = 7; part <= 0xFU; part++) {
            if (parts->m_24 <= part && part < parts->m_24 + 3) {
                sub_DllField_00092130(parts, part, 1.0f);
            } else {
                sub_DllField_0009203C(parts, part, 1);
            }
        }
        next = 2;
        break;
    case 2:
        for (i = 0; i < 3U; i++) {
            if (sub_DllField_00091E44(parts, parts->m_24 + i) == 0) {
                return;
            }
        }
        next = parts->m_20;
        parts->m_1c.m_1 = next;
        next = 0;
        break;
    default:
        return;
    }
    parts->m_1c.m_3 = next;
}
