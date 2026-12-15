#include "Unk_Closer1C.h"

void sub_0012AD54(void* h, u32 v);
int sub_0012FAD8(void* h);
void sub_001143E8(Unk_Teardown04* o);

//! 0x001170A4 _ZN12Unk_Closer1C6CloseAEv
int Unk_Closer1C::CloseA()
{
    int r = 0;
    if (m_1c != 0 && m_04 != -1)
        sub_0012AD54(m_1c, 0xFFFF);
    return r;
}

//! 0x00122994 _ZN12Unk_Closer1C9CloseBothEv
int Unk_Closer1C::CloseBoth()
{
    int r = 0;
    if (m_1c != 0 && m_04 != -1) {
        sub_0012AD54(m_1c, 0xFFFF);
        if (m_24 != 0 && m_04 != -1) {
            if (sub_0012FAD8(m_24) != 0)
                m_04 = -1;
        }
    }
    return r;
}

// not matched (second zero lands in a different register): 0x0010C7B4
int Unk_Teardown04::Teardown()
{
    int r = 0;
    if (m_04 != 0) {
        u32 z = 0;
        m_04 = 0;
        sub_001143E8(this);
        if (m_1c != 0)
            m_1c->vf1();
        m_1c = 0;
        m_14 = z;
        m_18 = z;
        m_10 = z;
        m_8c = z;
    }
    return r;
}
