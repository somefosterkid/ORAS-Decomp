//! DllPokeList:0x0000C5CC sub_DllPokeList_0000C5CC
#include "types.h"
#include "DllPokeList/PokeListCursor.h"
#include "DllPokeList/Unk_DllPokeList_Rodata12000.h"
#include "proto/sub_DllPokeList_000003E4.h"
#include "proto/sub_DllPokeList_00008AB8.h"
extern "C" void sub_DllPokeList_0000040C(PokeListMessageBox *h, u32 flag);
extern "C" void sub_DllPokeList_00008A40(PokeListCursor *m);
extern "C" void sub_DllPokeList_00008C88(PokeListCursor *m, Unk_DllPokeList_ListParam *p);
extern "C" void sub_DllPokeList_000003EC(nw::lyt::Layout *layout);
extern "C" void sub_DllPokeList_000003F4(void *window);
extern "C" s32 sub_DllPokeList_000003FC(void *window);
extern "C" u32 sub_DllPokeList_00000404(void *window);
extern "C" const Unk_DllPokeList_Pair data_DllPokeList_000111E0;

static __forceinline void StartAnim(PokeListWork *w, const s32 &index, const s32 &frames)
{
    s32 first = index;
    nw::lyt::Layout *layout = w->m_40->m_c.m_1c;
    s32 anim = sub_DllPokeList_000003E4(&w->m_14, first);
    sub_DllPokeList_00008AB8(w, anim, frames, first);
    layout->Slot10(anim);
    sub_DllPokeList_000003EC(layout);
}

static __forceinline void Reset(PokeListCursor *m, const Unk_DllPokeList_Pair &pos, s32 step)
{
    Unk_DllPokeList_Pair v = pos;
    sub_DllPokeList_00008A40(m);
    m->m_38 = v;
    m->m_40 = step;
}
extern "C" s32 sub_DllPokeList_0000C5CC(PokeListCursor *m)
{
    switch (m->m_40) {
    case 0: {
        Unk_DllPokeList_ListParam p = data_DllPokeList_00012000.m_050;
        sub_DllPokeList_00008C88(m, &p);
        StartAnim(m->m_24, 0, 0x1e);
        m->m_40++;
        break;
    }
    case 1:
        sub_DllPokeList_000003F4(m->m_10);
        if (sub_DllPokeList_000003FC(m->m_10) != 0) {
            switch ((u8)sub_DllPokeList_00000404(m->m_10)) {
            case 0x12:
                m->m_36 = 10;
                return 1;
            case 0x13:
                m->m_36 = 4;
                return 1;
            case 0x14: {
                sub_DllPokeList_0000040C(m->m_24->m_3c->m_e4, 1);
                Reset(m, data_DllPokeList_000111E0, 0);
                break;
            }
            }
        }
        break;
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    }
    return 0;
}
