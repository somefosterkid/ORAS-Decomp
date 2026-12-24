//@flags: O2
//! 0x00380990 _ZN24Unk_main_vtable_005DDBF8D1Ev
#include "Unk_main_vtable_005DDBF8.h"
#include <new>
Unk_main_vtable_005DDBF8::~Unk_main_vtable_005DDBF8() {
    if (m_24 != 0) {
        for (s32 i = 0; i < m_14; i++) {
            if (m_24[i] != 0) {
                if (m_1c == 0) {
                    operator delete(m_24[i]);
                }
                m_24[i] = 0;
            }
        }
        operator delete(m_24);
        m_24 = 0;
    }
    m_8 = 0;
    m_14 = 0;
    m_4 = 0;
    m_c = 0;
    m_10 = 0;
    m_18 = 0;
    m_20 = 0;
    m_28 = 0;
}
