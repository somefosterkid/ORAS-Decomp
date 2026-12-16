//@flags: fpreg
#include "DllKawaigari/Unk_DllKawaigari_this_000385D4.h"

extern "C" void sub_DllKawaigari_00000310(void *p);

//! DllKawaigari:0x000389C0 Unk_DllKawaigari_this_000385D4::f_DllKawaigari_000389C0
void Unk_DllKawaigari_this_000385D4::f_DllKawaigari_000389C0()
{
    s32 i;
    if (m_C) {
        m_C->vf4();
    }
    KgPart **arr = m_0;
    if (arr) {
        for (i = 0; i < 2; i++) {
            KgPart *p = arr[i];
            if (p && p->vf4()) {
                break;
            }
        }
    }
    if (m_C) {
        m_C->vf1();
    }
    arr = m_0;
    if (arr) {
        for (i = 0; i < 2; i++) {
            KgPart *p = arr[i];
            if (p) {
                p->vf1();
            }
        }
        ::operator delete(arr);
    }
    ::operator delete(m_4);
    ::operator delete(m_8);
    if (m_20) {
        sub_DllKawaigari_00000310(m_20);
        m_20 = 0;
    }
    if (m_24) {
        sub_DllKawaigari_00000310(m_24);
        m_24 = 0;
    }
}
