//@flags: fpreg
#include "DllKawaigari/Unk_DllKawaigari_this_000385D4.h"

extern "C" void sub_DllKawaigari_00000310(void *p);

//! DllKawaigari:0x000389C0 Unk_DllKawaigari_this_000385D4::f_DllKawaigari_000389C0
void Unk_DllKawaigari_this_000385D4::f_DllKawaigari_000389C0()
{
    if (m_C) {
        m_C->Release();
    }
    if (m_0) {
        m_0->Release();
    }
    delete m_C;
    delete m_0;
    delete m_4;
    delete m_8;
    if (m_20) {
        sub_DllKawaigari_00000310(m_20);
        m_20 = 0;
    }
    if (m_24) {
        sub_DllKawaigari_00000310(m_24);
        m_24 = 0;
    }
}
