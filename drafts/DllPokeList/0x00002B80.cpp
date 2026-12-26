//@flags: fpreg
//! DllPokeList:0x00002B80 sub_DllPokeList_00002B80
#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_000129D4.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"
#include "DllPokeList/PokeListMessageBox.h"
#include "DllPokeList/PokeListCursor.h"
#include "DllPokeList/PokeListPageState.h"
#include "DllPokeList/PokeListCursorSteps.h"

extern "C" void sub_DllPokeList_0000040C(PokeListMessageBox *h, u32 flag);
extern "C" s32 sub_DllPokeList_00008378(Unk_DllPokeListVtable_000129D4 *m);
extern "C" void sub_DllPokeList_000083DC(Unk_DllPokeListVtable_000129D4 *m, u32 a, int b, int c);
extern "C" void sub_DllPokeList_00008A40(Unk_DllPokeListVtable_000129D4 *m);

extern const Unk_DllPokeList_ListParam data_DllPokeList_000120D0;
extern const Unk_DllPokeList_Pair data_DllPokeList_000111F8;

static __forceinline void Restart(Unk_DllPokeListVtable_000129D4 *m, const Unk_DllPokeList_Pair &src, u32 step)
{
    Unk_DllPokeList_Pair v = src;
    sub_DllPokeList_00008A40(m);
    m->m_3c = v.m_0;
    m->m_40 = v.m_4;
    m->m_44 = step;
}

extern "C" s32 sub_DllPokeList_00002B80(Unk_DllPokeListVtable_000129D4 *arg0)
{
    switch (arg0->m_44) {
    case 0: {
        Unk_DllPokeList_ListParam p = data_DllPokeList_000120D0;
        sub_DllPokeList_00008C88(reinterpret_cast<PokeListCursor *>(arg0), &p);
        arg0->m_44++;
    }
    case 1: {
        PokeListPageState *page = arg0->m_1c;
        u8 n = 0;
        u8 j = 0;
        do {
            if ((s8)page->unk_4e[2 + j] < 0) {
                break;
            }
            j++;
            n++;
        } while (j < 6);
        u32 msg = 0;
        switch (n) {
        case 0:
            break;
        case 1:
            msg = 0x74;
            break;
        case 2:
            msg = 0x75;
            break;
        case 3:
            msg = 0x76;
            break;
        case 4:
            msg = 0x77;
            break;
        case 5:
            msg = 0x78;
            break;
        default:
            break;
        }
        sub_DllPokeList_000083DC(arg0, msg, 1, 0);
        arg0->m_44++;
        break;
    }
    case 2:
        if (sub_DllPokeList_00008378(arg0) == 0) {
            return 0;
        }
        sub_DllPokeList_0000040C(arg0->m_24->m_3c->m_e4, 1);
        Restart(arg0, data_DllPokeList_000111F8, 0);
        break;
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    }
    return 0;
}
