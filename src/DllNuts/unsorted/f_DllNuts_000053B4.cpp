//@flags: fpreg
#include "types.h"

#include "DllNuts/Unk_f_DllNuts_000053B4_Arg0.h"

extern void *sub_00120D7C(void *p);
extern void *sub_00371E20(void *p);
extern void *sub_003724A0(void *p);
extern void *sub_00395B48(void *p);
extern void sub_00117514(void *p);
extern void sub_00371864();
extern void sub_003A3334();

//! DllNuts:0x000053B4 f_DllNuts_000053B4
Unk_f_DllNuts_000053B4_Arg0 *Unk_f_DllNuts_000053B4_Arg0::f_DllNuts_000053B4() {
    if (m_48) {
        ::operator delete(sub_00120D7C(m_48));
    }
    if (m_44) {
        m_44->vf1();
    }
    if (m_1c) {
        ::operator delete(sub_00371E20(m_1c));
    }
    if (m_18) {
        ::operator delete(sub_003724A0(m_18));
    }
    if (m_14) {
        ::operator delete(sub_00395B48(m_14));
    }
    sub_00117514(m_10);
    sub_00371864();
    sub_003A3334();
    if (m_8) {
        m_8->vf1();
        m_8 = 0;
    }
    if (m_c) {
        m_c->vf1();
        m_c = 0;
    }
    return this;
}
