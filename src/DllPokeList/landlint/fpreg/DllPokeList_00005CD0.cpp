//@flags: fpreg
//! DllPokeList:0x00005CD0 sub_DllPokeList_00005CD0
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"
#include "proto/sub_DllPokeList_00000264.h"
extern "C" s32 sub_DllPokeList_00008378(Unk_DllPokeList_StepMenu *m);
extern "C" void sub_DllPokeList_000083DC(Unk_DllPokeList_StepMenu *m, int a, int b, int c);
extern "C" void sub_DllPokeList_00008A40(Unk_DllPokeList_StepMenu *m);
extern "C" void sub_DllPokeList_00008C88(Unk_DllPokeList_StepMenu *m, Unk_DllPokeList_ListParam *p);
// g6t1004: the open step: set the list up from the const parameter block, then wait and reset the pair
extern "C" s32 sub_DllPokeList_00005CD0(Unk_DllPokeList_StepMenu *m)
{
    switch (m->m_40) {
    case 0: {
        Unk_DllPokeList_ListParam p = data_DllPokeList_00012390;
        sub_DllPokeList_00008C88(m, &p);
        sub_DllPokeList_000083DC(m, 0x4F, 1, 0);
        m->m_40++;
        return 0;
    }
    case 1:
        if (sub_DllPokeList_00008378(m) != 0) {
            s32 step = 0;
            Unk_DllPokeList_Pair v = data_DllPokeList_00011238;
            sub_DllPokeList_00008A40(m);
            m->m_38 = v;
            m->m_40 = step;
        }
        return 0;
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    }
}
