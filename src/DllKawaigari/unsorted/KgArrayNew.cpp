#include "DllField/Unk_DllField_ArrayNew.h"

//! DllKawaigari:0x00037C04 f_DllKawaigari_00037C04
Unk_DllField_Rec1C* f_DllKawaigari_00037C04(Unk_DllField_ArrayOwner* a, int n)
{
    a->m_4e = 0x1c;
    return new (a->m_heap) Unk_DllField_Rec1C[n];
}

//! DllKawaigari:0x00037C74 f_DllKawaigari_00037C74
Unk_DllField_Rec120* f_DllKawaigari_00037C74(Unk_DllField_ArrayOwner* a, int n)
{
    a->m_4c = 0x120;
    return new (a->m_heap) Unk_DllField_Rec120[n];
}
