//! 0x00321BCC _ZN24Unk_main_005DBDFC_Handle4LoadEP24Unk_main_005DBDFC_Sourcej
#include "Unk_main_vtable_005DBDFC.h"
extern "C" void sub_main_00149EFC(Unk_main_005DBDFC_Sub30 *sub, u32 id, Unk_main_005DBDFC_Handle *h);
void Unk_main_005DBDFC_Handle::Load(Unk_main_005DBDFC_Source *src, u32 id)
{
    u32 i = id;
    sub_00320E5C(&src->m_30);
    if (m_4 == 0) {
        Unk_main_005DBDFC_Handle h = src->vf5(i);
        *this = h;
        if (m_4 != 0)
            sub_main_00149EFC(&src->m_30, i, this);
    }
}
