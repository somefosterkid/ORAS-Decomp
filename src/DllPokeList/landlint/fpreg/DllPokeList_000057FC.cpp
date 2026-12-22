//@flags: fpreg
//! DllPokeList:0x000057FC sub_DllPokeList_000057FC
#include "types.h"
#include "DllPokeList/PokeListCursor.h"
#include "proto/sub_DllPokeList_00000264.h"
extern "C" s32 sub_DllPokeList_0000055C(int, void *);
extern "C" s32 sub_DllPokeList_00000564(u8 *, s32);
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012490;
extern "C" s32 sub_DllPokeList_00008378(PokeListCursor *m);
extern "C" void sub_DllPokeList_000083DC(PokeListCursor *m, int a, int b, int c);
extern "C" void sub_DllPokeList_00008A40(PokeListCursor *m);
#include "DllPokeList/PokeListCursorSteps.h"
// g6t1004: the open step: set the list up from the const parameter block, then wait and reset the pair
extern "C" s32 sub_DllPokeList_000057FC(PokeListCursor *m)
{
    switch (m->m_40) {
    case 0: {
        Unk_DllPokeList_ListParam p = data_DllPokeList_00012490;
        sub_DllPokeList_00008C88(m, &p);
        m->m_40++;
    }
    case 1:
    {
        u8 *p = &m->m_1c->m_bytes[0x28];
        sub_DllPokeList_000083DC(m, sub_DllPokeList_00000564(p, sub_DllPokeList_0000055C(0x13, &m->m_1c->m_bytes)) == 5 ? 0x5F : 0x60, 1, 0);
    }
        m->m_40++;
        return 0;
    case 2:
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
