//@flags: fpreg
//! DllPokeList:0x00002E68 sub_DllPokeList_00002E68
#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_000129D4.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"
#include "DllPokeList/PokeListCursor.h"
extern "C" void sub_DllPokeList_0000040C(PokeListMessageBox *h, u32 flag);
extern "C" s32 sub_DllPokeList_00008378(Unk_DllPokeListVtable_000129D4 *m);
extern "C" void sub_DllPokeList_000083DC(Unk_DllPokeListVtable_000129D4 *m, u32 a, int b, int c);
extern "C" void sub_DllPokeList_00008A40(Unk_DllPokeListVtable_000129D4 *m);
#include "DllPokeList/PokeListCursorSteps.h"
extern const Unk_DllPokeList_ListParam data_DllPokeList_000120F0;
extern const Unk_DllPokeList_Pair data_DllPokeList_000111F8;
static __forceinline void Restart(Unk_DllPokeListVtable_000129D4 *m, const Unk_DllPokeList_Pair &src, s32 step)
{
    Unk_DllPokeList_Pair v = src;
    sub_DllPokeList_00008A40(m);
    m->m_3c = v.m_0;
    m->m_40 = v.m_4;
    m->m_44 = step;
}
extern "C" s32 sub_DllPokeList_00002E68(Unk_DllPokeListVtable_000129D4 *m)
{
    switch (m->m_44) {
    case 0: {
        Unk_DllPokeList_ListParam p = data_DllPokeList_000120F0;
        sub_DllPokeList_00008C88((PokeListCursor *)(m), &p);
        m->m_44++;
    }
    case 1: {
        u32 id = 0;
        switch (m->m_1c->m_bytes[0x29]) {
        case 1: id = 0x6E; break;
        case 2: id = 0x6F; break;
        case 3: id = 0x70; break;
        case 4: id = 0x71; break;
        case 5: id = 0x72; break;
        case 6: id = 0x73; break;
        }
        sub_DllPokeList_000083DC(m, id, 1, 0);
        m->m_44++;
        break;
    }
    case 2:
        if (sub_DllPokeList_00008378(m) == 0) return 0; {
            sub_DllPokeList_0000040C(m->m_24->m_3c->m_e4, 1);
            Restart(m, data_DllPokeList_000111F8, 0);
        }
        break;
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    }
    return 0;
}
