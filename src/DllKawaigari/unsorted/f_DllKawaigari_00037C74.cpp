#include "DllKawaigari/Unk_DllKawaigari_ArrayNew.h"

//! DllKawaigari:0x00037C74 f_DllKawaigari_00037C74
Unk_DllKawaigari_Rec120* f_DllKawaigari_00037C74(Unk_DllKawaigari_ArrayOwner* a, int n)
{
    a->m_4c = 0x120;
    return new (a->m_heap) Unk_DllKawaigari_Rec120[n];
}
