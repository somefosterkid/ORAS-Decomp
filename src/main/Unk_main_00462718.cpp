#include "main/Unk_BitPair3.h"

#include "DllBattleVideoPlayer/Slots.h"

//! 0x00462718 sub_00462718
void sub_00462718(Unk_BitHolder3* h, Unk_BitSrc3* src)
{
    if (h->m_dst == 0)
        sub_0011F074(0, 0, 0);
    h->m_dst->m_f0 = src->m_g4;
    h->m_dst->m_f1 = src->m_g3;
    h->m_dst->m_f2 = src->m_g2;
    h->m_dst->m_f3 = src->m_g0;
    h->m_dst->m_f4 = src->m_g1;
    h->m_dst->m_01 = src->m_3D7;
    h->m_dst->m_02 = src->m_3D6;
}
