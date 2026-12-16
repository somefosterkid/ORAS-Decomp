//! 0x004116E4 sub_main_004116E4
#include "types.h"
#include "main/PointerEval.h"
extern "C"
bool sub_main_004116E4(PointerResult *out, s32 a1, s32 a2, s32 a3, s64 t) {
    PointerSampleB s;
    sub_main_004188CC(&s);
    out->m_0 = 0;
    out->m_18 = sub_main_00417EF0(&s, 1);
    if (out->m_18) {
        if (s.m_4c < s.m_68 || sub_main_004E6E80(&s) < s.m_34 || s.m_3c < sub_main_004E6E80(&s) || sub_main_004E6EC0(&s) < s.m_38 || s.m_40 < sub_main_004E6EC0(&s)) {
            sub_main_00418B20(&s);
            return false;
        }
    } else if (0x64000 < t) {
        sub_main_00418B20(&s);
        return false;
    }
    if (!sub_main_00417EF0(&s, 0) || s.m_48 < s.m_68 || sub_main_004E6E80(&s) < s.m_24 || s.m_2c < sub_main_004E6E80(&s) || sub_main_004E6EC0(&s) < s.m_28 || sub_main_004E6EC0(&s) > s.m_30) {
        sub_main_00418B20(&s);
        return false;
    }
    if (!out->m_18) {
        u32 x = sub_main_004E6E70(&s);
        s32 y = sub_main_004E6E78(&s);
        if (x - 0xa0 > 0x360 || y < 0x78 || y > 0x300) {
            sub_main_00418B20(&s);
            return false;
        }
    }
    PointerStamp z;
    z.m_0 = 0;
    if (sub_main_004E60E8(&s, &z)) {
        sub_main_0040F3A0(&out->m_8, &z);
    } else {
        out->m_8 = sub_main_0040F174();
    }
    out->m_0 = 1;
    out->m_10 = t;
    sub_main_00418B20(&s);
    return true;
}
