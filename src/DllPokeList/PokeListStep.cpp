#include "DllPokeList/Unk_PokeListStep.h"
#include "proto/sub_DllPokeList_00000264.h"

extern "C" void f_DllPokeList_00006A04(Unk_DllPokeList_this_00006A04* p);
extern "C" void f_DllPokeList_0000F2D8(Unk_PokeListStep* p);

//! DllPokeList:0x0000F1F4 f_DllPokeList_0000F1F4
extern "C" int f_DllPokeList_0000F1F4(Unk_PokeListStep* p) {
    switch (p->m_34) {
    case 0:
        p->m_24->vf4();
        f_DllPokeList_00006A04(p->m_28);
        p->m_34 = p->m_34 + 1;
        return 0;
    case 1:
        p->m_24->vf5();
        f_DllPokeList_00006A04(p->m_28);
        if (p->m_24->vf6()) {
            Unk_PokeListStepFlags* flags = (Unk_PokeListStepFlags*)p->m_28->m_3C;
            flags->m_58 = 0;
            p->m_34 = p->m_34 + 1;
        }
        return 0;
    case 2:
        p->m_24->vf5();
        f_DllPokeList_00006A04(p->m_28);
        f_DllPokeList_0000F2D8(p);
        return 1;
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    }
}
