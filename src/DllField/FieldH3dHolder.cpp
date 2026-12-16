//@flags: fpreg
#include "DllField/FieldH3dHolder.h"
#include "proto/sub_0039AE98.h"
#include "proto/f_DllField_00001AF8.h"

void f_DllField_0008BEA4(void* a, s32 b, void* c);
void sub_003917D0(void* a, void* b);

//! DllField:0x00082328 FieldH3dHolder::f_DllField_00082328
void FieldH3dHolder::f_DllField_00082328()
{
    FieldH3dTail* t = &m_500;
    if (t->m_26 >= 0) {
        void* v = m_1bc->m_00->m_100->m_b7c;
        void** pv = &v;
        void* p = *pv;
        if (p) {
            f_DllField_0008BEA4(p, m_500.m_26, m_1d0);
            m_500.m_26 = -1;
        }
    }
    if (m_1c0) {
        if (t->m_18)
            f_DllField_00001AF8(m_4fc);
        if (m_1b4) {
            if (m_1b0)
                m_1b0->vf1();
            m_1b0 = 0;
            m_1b4 = 0;
        }
        sub_003917D0(m_1c0, m_1d0);
        sub_0039AE98(m_1d0);
        if (m_4ce) {
            sub_003917D0(m_1c0, m_34c);
            sub_0039AE98(m_34c);
        }
        m_1c0 = 0;
        m_1bc = 0;
        m_1c4 = 0;
        m_1c8 = 0;
        m_4ce = 0;
    }
}
