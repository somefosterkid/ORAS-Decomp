#include "DllContestPhoto/Unk_DllContestPhoto_vtable_00003360.h"
#include "Unk_main_vtable_005DCCE8.h"

extern "C" void sub_0033DC04(Unk_DllContestPhoto_vtable_00003360_Poly* a0);

//! DllContestPhoto:0x00001890 _ZN35Unk_DllContestPhoto_vtable_00003360D1Ev
//! DllContestPhoto:0x00001810 _ZN35Unk_DllContestPhoto_vtable_00003360D0Ev
Unk_DllContestPhoto_vtable_00003360::~Unk_DllContestPhoto_vtable_00003360()
{
    sub_0033DC04(m_78);
    if (m_78) {
        delete m_78;
        m_78 = 0;
    }
    sub_0033DC04(m_74);
    if (m_74) {
        delete m_74;
        m_74 = 0;
    }
    ReleaseB();
}
