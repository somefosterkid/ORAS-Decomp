//@flags: fpreg
//! DllPokeList:0x00008C88 sub_DllPokeList_00008C88
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"
#include "DllPokeList/PokeListWork.h"
#include "DllPokeList/PokeListCursor.h"
#include "proto/sub_DllPokeList_00008C88.h"
#include "proto/sub_DllPokeList_000001A4.h"
#include "proto/sub_DllPokeList_00000264.h"
#include "proto/sub_DllPokeList_000003E4.h"
#include "proto/sub_DllPokeList_00007DAC.h"
extern "C" void sub_DllPokeList_000037F8(PokeListCursor *m, Unk_DllPokeList_ListParam *p);
extern "C" void sub_DllPokeList_000001CC(PokeListPaneSet *panes, gfl::grp::RenderTargetController *part, s32 anim);
extern "C" void sub_DllPokeList_0000029C(PokeListPaneSet *panes, gfl::grp::RenderTargetController *part, s32 anim);
extern "C" void sub_DllPokeList_000005B4(void *owner, u32 value, s32 handle);
extern "C" void sub_DllPokeList_000006CC(PokeListPaneSet *panes, gfl::grp::RenderTargetController *part, s32 anim, s32 handle);
extern "C" void sub_DllPokeList_00000484(void *list, s32 on);
extern "C" void sub_DllPokeList_000004BC(void *part);
extern "C" void sub_DllPokeList_000004C4(void *part);
extern "C" s32 sub_DllPokeList_000006D4(void *list, u32 id, bool on);
extern "C" void sub_DllPokeList_000006DC(void *list,s32,  u32 id, bool on);
extern "C" void *sub_DllPokeList_00009A10(PokeListPageState *ps, u8 slot);
extern "C" s32 sub_DllPokeList_00000284(void *entry, s32 kind);
extern "C" void sub_DllPokeList_000006E4(void *part, u8 slot, s32 on);
extern "C" void sub_DllPokeList_000005FC(void *part, u8 slot, s32 on);
extern const u32 data_DllPokeList_00012000[4];

static __forceinline void Step1(Unk_DllPokeList_ListParam *p, PokeListWork * &w, u8 i) {
    if (p->m_10) {
                    sub_DllPokeList_000006E4(w->m_3c->m_c.m_20[2], i, 1);
                } else {
                    sub_DllPokeList_000005FC(w->m_3c->m_c.m_20[2], i, 1);
                }
}
extern "C" void sub_DllPokeList_00008C88(PokeListCursor *m, Unk_DllPokeList_ListParam *p)
{
    void *part;
    Unk_DllPokeList_ListParam *p_s = p;
    Unk_DllPokeList_ListParam * h2 = p_s;
    sub_DllPokeList_00007DAC(m->m_24->m_3c, h2->m_00);
    sub_DllPokeList_000037F8(m, p);
    {
        PokeListWork *w = m->m_24;
        if (p->m_02) {
            sub_DllPokeList_0000029C(&w->m_14, sub_DllPokeList_000001A4(&w->m_40->m_c, 0), 2);
        } else {
            sub_DllPokeList_000001CC(&w->m_14, sub_DllPokeList_000001A4(&w->m_40->m_c, 0), 2);
        }
    }
    {
        PokeListWork *w = m->m_24;
        if (p->m_04) {
            sub_DllPokeList_0000029C(&w->m_14, sub_DllPokeList_000001A4(&w->m_40->m_c, 0), 6);
        } else {
            sub_DllPokeList_000001CC(&w->m_14, sub_DllPokeList_000001A4(&w->m_40->m_c, 0), 6);
        }
    }
    {
        PokeListWork *w = m->m_24;
        if (p->m_05) {
            sub_DllPokeList_0000029C(&w->m_14, sub_DllPokeList_000001A4(&w->m_3c->m_c, 0), 0x15b);
            u32 value = p->m_08;
            s32 h = sub_DllPokeList_000003E4(&w->m_14, 1);
            PokeListMsgData * h0 = w->m_8->m_4;
            sub_DllPokeList_000005B4(h0, value, h);
            s32 h1 = h;
            sub_DllPokeList_000006CC(&w->m_14, sub_DllPokeList_000001A4(&w->m_3c->m_c, 0), 0x9e, h1);
        } else {
            sub_DllPokeList_000001CC(&w->m_14, sub_DllPokeList_000001A4(&w->m_3c->m_c, 0), 0x15b);
        }
    }
    for (u8 i = 0; i < 4; i++) {
        s8 on = p->m_11[i];
        if (i == 4) {
            sub_DllPokeList_00000264(0, 0, 0);
        } else {
            PokeListWork *w = m->m_24;
            if (i == 0) {
                sub_DllPokeList_00000484(w->m_58, on ^ 1);
            }
            part = w->m_3c->m_c.m_20[i];
            if (part != 0) {
                if (on) {
                    sub_DllPokeList_000004BC(part);
                } else {
                    sub_DllPokeList_000004C4(part);
                }
            }
        }
    }
    {
        void *list = m->m_24->m_58;
        for (u32 i = 0; i < 4; i++) {
            s32 r_ = sub_DllPokeList_000006D4(list, data_DllPokeList_00012000[i], p->m_15[i][0] != 0);
            sub_DllPokeList_000006DC(list, r_, data_DllPokeList_00012000[i], p->m_15[i][1] != 0);
        }
    }
    {
        PokeListWork *w = m->m_24;
        u8 i = 0;
        do {
            if (p->m_0d[i]) {
                w->m_52[i] = 1;
            } else {
                w->m_52[i] = 0;
            }
            i++;
        } while (i < 3);
    }
    {
        PokeListPageState *ps = m->m_1c;
        PokeListWork *w = m->m_24;
        for (u8 i = 0; i < 6; i++) {
            if (sub_DllPokeList_00000284(sub_DllPokeList_00009A10(ps, i), 2)) {
                Step1(p, w, i);
            }
        }
    }
}
