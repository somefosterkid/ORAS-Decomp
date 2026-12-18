//! DllKawaigari:0x00037E58 sub_DllKawaigari_00037E58
// twin of DllField:0x000156E4 f_DllField_000156E4 (tools/g6/twinxfer.py, distance 1)
#include "DllField/Unk_DllField_ArrayNew.h"


Unk_DllField_Rec60* sub_DllKawaigari_00037E58(Unk_DllField_ArrayOwner* a, int n)
{
    a->m_4e = 0x60;
    return new (a->m_heap) Unk_DllField_Rec60[n];
}