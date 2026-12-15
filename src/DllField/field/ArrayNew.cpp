#include "DllField/Unk_DllField_ArrayNew.h"

//! DllField:0x00015368 f_DllField_00015368
Unk_DllField_Rec1C* f_DllField_00015368(Unk_DllField_ArrayOwner* a, int n)
{
    a->m_4e = 0x1c;
    return new (a->m_heap) Unk_DllField_Rec1C[n];
}

//! DllField:0x000153D8 f_DllField_000153D8
Unk_DllField_Rec120* f_DllField_000153D8(Unk_DllField_ArrayOwner* a, int n)
{
    a->m_4c = 0x120;
    return new (a->m_heap) Unk_DllField_Rec120[n];
}

//! DllField:0x000156E4 f_DllField_000156E4
Unk_DllField_Rec60* f_DllField_000156E4(Unk_DllField_ArrayOwner* a, int n)
{
    a->m_4e = 0x60;
    return new (a->m_heap) Unk_DllField_Rec60[n];
}

//! DllField:0x00015248 _ZN23Unk_DllField_IndexTableC1Ev
Unk_DllField_IndexTable::Unk_DllField_IndexTable() {}
