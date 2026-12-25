//! 0x00370248 _ZN24Unk_main_vtable_005DD8CCD1Ev
#include "Unk_main_vtable_005DD8CC.h"
#include "main/sub_main_00202A18.h"


static __forceinline bool Free(Unk_main_vtable_005DD82C_Poly *&p)
{
    if (p != 0) {
        p->vf2();
        p = 0;
        return true;
    }
    return false;
}

Unk_main_vtable_005DD8CC::~Unk_main_vtable_005DD8CC()
{
    if (Free(m_c[0])) {
        m_4--;
    }
    if (m_18[0] != 0) {
        m_18[0]->vf2();
        m_18[0] = 0;
        m_5--;
    }
    if (m_24[0] != 0) {
        m_24[0]->vf2();
        m_24[0] = 0;
        m_6--;
    }
    if (m_30[0] != 0) {
        m_30[0]->vf2();
        m_30[0] = 0;
        m_7--;
    }
    if (m_34[0] != 0) {
        m_34[0]->vf2();
        m_34[0] = 0;
        m_8--;
    }
    if (m_a0 != 0) {
        operator delete(sub_00202A18(m_a0));
        m_a0 = 0;
    }
    if (m_a4 != 0) {
        operator delete(m_a4);
        m_a4 = 0;
    }
}
