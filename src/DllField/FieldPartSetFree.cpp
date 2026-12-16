//@flags: fpreg
#include "DllField/Unk_FieldPartSet.h"

extern "C" void sub_00391EB0(void *a0, void *a1);

//! DllField:0x0009F620 Unk_FieldPartSet::f_DllField_0009F620
void Unk_FieldPartSet::f_DllField_0009F620()
{
    for (s32 i = 0; i < m_84; i++) {
        if (m_38[i]) {
            sub_00391EB0(m_34, m_38[i]);
            if (m_38[i]) {
                delete m_38[i];
            }
            m_38[i] = 0;
        }
    }
    for (s32 i = 0; i < m_88; i++) {
        if (m_48[i]) {
            sub_00391EB0(m_34, m_48[i]);
            if (m_48[i]) {
                delete m_48[i];
            }
            m_48[i] = 0;
        }
        m_50[i] = 0;
    }
    m_58 = 0;
    for (s32 i = 0; i < m_8c; i++) {
        if (m_60[i]) {
            delete m_60[i];
            m_60[i] = 0;
        }
    }
}
