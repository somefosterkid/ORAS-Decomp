//@flags: fpreg
//! 0x0036FC64 _ZN24Unk_main_vtable_005DD82C12sub_0036FC64Ev
#include "types.h"
#include "Unk_main_vtable_005DD82C.h"

void Unk_main_vtable_005DD82C::sub_0036FC64() {
    u8 i = 0;
    do {
        if (m_c[i] != 0) {
            m_c[i]->vf2();
            m_c[i] = 0;
            m_4 = (u8)(m_4 - 1);
        }
        i += 1;
    } while ((u32)i < 3U);
    u8 j = 0;
    do {
        if (m_18[j] != 0) {
            m_18[j]->vf2();
            m_18[j] = 0;
            m_5 = (u8)(m_5 - 1);
        }
        j += 1;
    } while ((u32)j < 3U);
    u8 k = 0;
    do {
        if (m_24[k] != 0) {
            m_24[k]->vf2();
            m_24[k] = 0;
            m_6 = (u8)(m_6 - 1);
        }
        k += 1;
    } while ((u32)k < 3U);
    u8 n = 0;
    do {
        if (m_30[n] != 0) {
            m_30[n]->vf2();
            m_30[n] = 0;
            m_7 = (u8)(m_7 - 1);
        }
        n += 1;
    } while (n == 0);
    u8 q = 0;
    do {
        if (m_34[q] != 0) {
            m_34[q]->vf2();
            m_34[q] = 0;
            m_8 = (u8)(m_8 - 1);
        }
        q += 1;
    } while (q == 0);
}
