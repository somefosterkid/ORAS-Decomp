//! 0x004118C4 sub_main_004118C4
#include "types.h"
#include "main/PointerEval.h"
extern "C"
bool sub_main_004118C4(PointerResult *out, s32 a1, s32 a2, s32 a3, s64 t) {
    PointerSampleA s;
    sub_main_0040A64C(&s);
    out->m_0 = 0;
    out->m_18 = sub_main_0040A16C(&s, 1);
    if (out->m_18) {
        if (s.m_4c < s.m_64 || sub_main_004E5250(&s) < s.m_34 || s.m_3c < sub_main_004E5250(&s) || sub_main_004E5290(&s) < s.m_38 || s.m_40 < sub_main_004E5290(&s)) {
            sub_main_0040A868(&s);
            return false;
        }
    } else if (0x32000 < t) {
        sub_main_0040A868(&s);
        return false;
    }
    if (!sub_main_0040A16C(&s, 0) || s.m_48 < s.m_64 || sub_main_004E5250(&s) < s.m_24 || s.m_2c < sub_main_004E5250(&s) || sub_main_004E5290(&s) < s.m_28 || sub_main_004E5290(&s) > s.m_30) {
        sub_main_0040A868(&s);
        return false;
    }
    if (!out->m_18) {
        u32 x = sub_main_004B2840(&s);
        s32 y = sub_main_004B2870(&s);
        if (x - 0xa0 > 0x360 || y < 0x78 || y > 0x300) {
            sub_main_0040A868(&s);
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
    sub_main_0040A868(&s);
    return true;
}
