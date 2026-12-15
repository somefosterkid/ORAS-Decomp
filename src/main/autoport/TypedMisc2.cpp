#include "types.h"
#include "main/Unk_Flags89.h"
#include "main/Unk_DLink.h"
#include "main/Unk_Rec64.h"
#include "main/Unk_Rec64Table.h"
#include "main/Unk_PairSlots.h"
#include "main/Unk_ArrayHolder.h"
#include "main/Unk_TaskA.h"
#include "main/Unk_TaskB.h"
#include "main/Unk_ObjWord04.h"
#include "main/Unk_ReleaseHolder.h"

extern "C" void sub_main_00371E90(...);
extern "C" void sub_main_0012403C(u32 v);
extern "C" void sub_main_00146078();

//! 0x003BD15C sub_main_003BD15C
extern "C" void sub_main_003BD15C(Unk_DLink *head, Unk_DLink *node)
{
    Unk_DLink *old = head->m_next;
    head->m_next = node;
    node->m_prev = head;
    node->m_next = old;
    if (old != 0) {
        old->m_prev = node;
    }
}

//! 0x004C896C sub_main_004C896C
extern "C" Unk_Rec64 *sub_main_004C896C(Unk_Rec64Table *t, u32 idx)
{
    Unk_Rec64 *r;
    if (t->m_unk04 <= idx || (r = t->m_unk00 + idx, r->m_unk04 == 0)) {
        r = 0;
    }
    return r;
}

//! 0x002CD9CC sub_main_002CD9CC
extern "C" void sub_main_002CD9CC(Unk_PairSlots *p, s32 a, s32 b, u32 idx)
{
    if (p->m_unk04 && idx < 4) {
        if (a == 0 || b == 0) {
            p->m_unk20[idx * 2] = 0;
            p->m_unk20[idx * 2 + 1] = 0;
        } else {
            p->m_unk20[idx * 2] = a;
            p->m_unk20[idx * 2 + 1] = b;
        }
    }
}

//! 0x002CDAA0 sub_main_002CDAA0
extern "C" void sub_main_002CDAA0(Unk_PairSlots *p, s32 a, s32 b)
{
    if (p->m_unk04) {
        if (a == 0 || b == 0) {
            p->m_unk20[0] = 0;
            p->m_unk20[1] = 0;
        } else {
            p->m_unk20[0] = a;
            p->m_unk20[1] = b;
        }
    }
}

//! 0x004D03AC sub_main_004D03AC
extern "C" u32 sub_main_004D03AC(Unk_Flags89 *f)
{
    if (!f->m_unk09 && !f->m_unk08 && f->m_unk10 != 0 && *f->m_unk10 == 2) {
        return 1;
    }
    return 0;
}

//! 0x00167370 sub_main_00167370
extern "C" u32 sub_main_00167370(Unk_ArrayHolder *h, u32 idx, u32 v)
{
    u32 *a = 0;
    u32 r;
    if (h->m_unk0c) {
        a = h->m_unk08;
    }
    if (h->m_unk0c && a != 0 && idx < *h->m_unk04) {
        r = a[idx];
        a[idx] = v;
    } else {
        r = 0;
    }
    return r;
}

//! 0x00351FC4 sub_main_00351FC4
extern "C" void sub_main_00351FC4(Unk_TaskA *t, u32 v)
{
    Unk_TaskB *b = t->m_unk6c;
    b->m_unk50 = (u8)v;
    if (b->m_unk04 != 0) {
        sub_main_00371E90();
    }
    sub_main_00371E90(t->m_unk28, v);
    t->m_unk54 = false;
}

//! 0x0032FC98 sub_main_0032FC98
extern "C" void sub_main_0032FC98(Unk_ReleaseHolder *h)
{
    bool ready = h->m_unk51;
    u8 c = 0;
    if (ready) {
        c = h->m_unk50;
    }
    if (ready && c != 0) {
        Unk_ObjWord04 *o = h->m_unk34;
        if ((o->m_unk04 & 0xfffffffe) != 0) {
            if ((o->m_unk04 & 1) != 0) {
                sub_main_00146078();
            }
            sub_main_0012403C(o->m_unk04 & 0xfffffffe);
            o->m_unk04 = 0;
        }
        h->m_unk50 = 0;
    }
}
