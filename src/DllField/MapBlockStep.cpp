//@flags: fpreg
#include "DllField/Unk_DllField_vtable_0010A7E0.h"
#include "main/Assert.h"
#include "Unk_main_vtable_005DD974.h"

extern "C" void sub_003917D0(void *a0, void *a1);
extern "C" void sub_00391EB0(void *a0, void *a1);
extern "C" int sub_0039D828(void *a0);

//! DllField:0x000A0A24 Unk_DllField_vtable_0010A7E0::vf12
void Unk_DllField_vtable_0010A7E0::vf12()
{
    if (m_5) {
        Unk_DllField_vtable_0010A7E0_Sys *sys = m_b0;
        if (!m_6) {
            sub_00391EB0(sys->m_34, m_48);
            sys->m_a90 = 1;
            m_48->vf4();
            if (m_50->m_29 && !sub_0039D828(m_50))
                sub_0014EA9C(0, 0, 0);
            if (!sub_0039D828(m_4c))
                sub_0014EA9C(0, 0, 0);
        } else {
            sub_003917D0(sys->m_34, m_48);
            sys->m_a90 = 1;
            Unk_DllField_vtable_0010A7E0_Poly *p = m_48;
            if (!p)
                sub_0014EA9C(0, 0, 0);
            p->vf5();
            if (m_50->m_44 & 4)
                sub_0037432C(m_50, 0);
            sub_0037432C(m_4c, 0);
        }
        m_5 = 0;
    }
}
