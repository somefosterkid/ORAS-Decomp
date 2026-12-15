#include "DllKawaigari/Unk_DllKawaigari_ArrayNew.h"

//! DllKawaigari:0x00037C04 f_DllKawaigari_00037C04
Unk_DllKawaigari_Rec1C* f_DllKawaigari_00037C04(Unk_DllKawaigari_ArrayOwner* a, int n)
{
    a->m_4e = 0x1c;
    return new (a->m_heap) Unk_DllKawaigari_Rec1C[n];
}
