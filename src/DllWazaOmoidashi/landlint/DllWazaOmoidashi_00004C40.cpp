//! DllWazaOmoidashi:0x00004C40 _ZN36Unk_DllWazaOmoidashi_vtable_00006B78D1Ev
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_vtable_00006B78.h"

extern "C" void sub_DllWazaOmoidashi_000004C0(Unk_Deletable *p);
extern "C" void sub_DllWazaOmoidashi_000004C8(Unk_Deletable *p);
extern "C" void sub_DllWazaOmoidashi_00000210(Unk_DllWazaOmoidashi_vtable_00006B78_Poly *p);

template <class T> static __forceinline void Del(T *&p) {
    if (p) {
        delete p;
        p = 0;
    }
}

Unk_DllWazaOmoidashi_vtable_00006B78::~Unk_DllWazaOmoidashi_vtable_00006B78()
{
    Del(m_9c);
    Del(m_98);
    Del(m_94);
    sub_DllWazaOmoidashi_000004C0(m_a4);
    sub_DllWazaOmoidashi_000004C8(m_a4);
    Del(m_a4);
    sub_DllWazaOmoidashi_00000210(m_90);
    if (m_90) {
        m_90->vf6();
        m_90 = 0;
    }
    ReleaseA();
    Del(m_a8);
}
