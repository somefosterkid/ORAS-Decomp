//@flags: fpreg
//! DllField:0x00016440 sub_DllField_00016440
#include "types.h"
#include "DllField/Unk_DllField_Parts_00091E44.h"
#include "DllField/sub_DllField_00091E44.h"
#include "DllField/sub_DllField_0009203C.h"
#include "DllField/sub_DllField_00092130.h"

// The game inlines this block three times with group index 0, 1, 2.
// The index parameter is rewritten in place (g = g * 3 + 7), so it stays a live value.
static inline void ApplyGroup(Unk_DllField_Parts_00091E44 *self, u32 g) {
    u32 i;
    for (i = 7; i <= 0xFU; i++) {
        sub_DllField_0009203C(self, i, 1);
    }
    g = g * 3 + 7;
    for (u32 j = 0; j < 3U; j++) {
        sub_DllField_00092130(self, g + j, 1.0f);
    }
}

extern "C" void sub_DllField_00016440(Unk_DllField_Parts_00091E44 *parts, s8 value2) {
    Unk_DllField_PartsState_00091E44 *p = &parts->m_1c;  // needed for the match
    if (!(p->m_1 == value2)) {
        p->m_2 = value2;
    }
    switch (parts->m_1c.m_3) {
    case 2: {
        u32 k = 0xA;
        do {
            if (sub_DllField_00091E44(parts, k) == 0) return;
            k += 1;
        } while (k <= 0xCU);
        ApplyGroup(parts, 2);
        { u8 *at_a = &parts->m_1c.m_3; *at_a = 0; }
        { u8 *at_b = &parts->m_1c.m_1; {  *at_b = (*(&parts->m_20)); } }
        return;
    }
    case 0: {
        u8 t = parts->m_1c.m_2;
        if (t == 5) return;
        if (parts->m_1c.m_1 <= 1U && t >= 2U) {
            parts->m_20 = t;
            parts->m_1c.m_3 = 1U;
            ApplyGroup(parts, 0);
            return;
        }
        if (parts->m_1c.m_1 >= 2U && t <= 1U) {
            parts->m_20 = t;
            parts->m_1c.m_3 = 2U;
        } else {
            parts->m_1c.m_1 = t;
        }
        return;
    }
    case 1: {
        u32 k = 7;
        do {
            if (sub_DllField_00091E44(parts, k) == 0) return;
            k += 1;
        } while (k <= 9U);
        ApplyGroup(parts, 1);
        { u8 *at = &parts->m_1c.m_1; { s32 *ptr = &parts->m_20; *at = (*ptr); } }  // needed for the match
        { u8 *at_d = &parts->m_1c.m_3; *at_d = 0; }
        return;
    }
    default:
        return;
    }
}
