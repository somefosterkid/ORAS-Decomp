//@flags: O2
#include "DllField/Unk_DllField_vtable_0010702C.h"

void sub_0033B918(Unk_DllField_vtable_0010702C_Poly* p, u32 v);

// DllField:0x00013A08: 12 words differ (armcc predicates the small branches, the game does not), no marker
void Unk_DllField_vtable_0010702C::vf0() {
    if (!Check()) {
        m_4->m_92 = 1;
        return;
    }
    m_25 = 1;
    m_20->m_1c = 1;
    sub_0033B918(m_4, 0);
}
