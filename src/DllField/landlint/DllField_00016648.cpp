//@flags: fpreg
//! DllField:0x00016648 sub_DllField_00016648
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

extern "C" void sub_DllField_00016648(Unk_DllField_Parts_00091E44 *parts, s8 value2) {
    u32 k;
    u8 t;
    Unk_DllField_PartsState_00091E44 *p = &parts->m_1c;  // needed for the match

    if (!(p->m_1 == value2)) {
        p->m_2 = value2;
    }
    switch (parts->m_1c.m_3) {
    case 0:
        parts->m_1c.m_3 = 1U;
        parts->m_20 = parts->m_1c.m_2;
        ApplyGroup(parts, 0);
        return;
    case 1:
        k = 7;
        do {
            if (sub_DllField_00091E44(parts, k) == 0) return;
            k += 1;
        } while (k <= 9U);
        ApplyGroup(parts, 1);
        { u8 *at_3 = &parts->m_1c.m_1; { s32 *ptr = &parts->m_20; *at_3 = (*ptr); }  // needed for the match
}
        { u8 *at_4 = &parts->m_1c.m_3; *at_4 = 2; }
        return;
    case 2:
        t = parts->m_1c.m_2;
        if (t == 5 || t == 2) return;
        parts->m_20 = t;
        parts->m_1c.m_3 = 3U;
        return;
    case 3:
        k = 0xA;
        do {
            if (sub_DllField_00091E44(parts, k) == 0) return;
            k += 1;
        } while (k <= 0xCU);
        ApplyGroup(parts, 2);
        { u8 *at_7 = &parts->m_1c.m_1; { s32 *ptr = &parts->m_20; *at_7 = (*ptr); }  // needed for the match
}
        { u8 *at_8 = &parts->m_1c.m_3; *at_8 = 4; }
        return;
    case 4:
        t = parts->m_1c.m_2;
        if (t == 5) return;
        if (t != 2) return;
        parts->m_20 = t;
        parts->m_1c.m_3 = 0U;
        return;
    default:
        return;
    }
}
