//! 0x00333044 sub_main_00333044
#include "types.h"
#include "main/Unk_00333044.h"

extern "C" s32 sub_main_00333044(Unk_RampDriver* p, s32 arg) {
    if (p->m_5 == 0) {
        return 0;
    }
    p->m_8c[0].Step();
    p->m_8c[1].Step();
    p->m_8c[2].Step();
    p->m_8c[3].Step();
    p->m_8c[4].Step();
    if (p->m_80 != 0) {
        if (p->m_130 != 0) {
            return 1;
        }
        p->m_80 = 0;
    }
    if (p->m_7c > 0) {
        if (--p->m_7c > 0) {
            return 1;
        }
    }
    if (p->m_20 != 0) {
        s32 n = 0;
        while (p->m_7c == 0 && p->m_80 == 0) {
            if (++n > 10000) {
                break;
            }
            if (p->Advance(arg) == 1) {
                return -1;
            }
        }
    }
    return 1;
}
