#include "types.h"
#include "main/Unk_Obj22.h"
#include "main/Unk_Holder94.h"
#include "main/Unk_Holder9c.h"
#include "main/Unk_Loop3Owner.h"
#include "main/Unk_SlotOwner.h"
#include "main/Unk_TwoFlags.h"
#include "main/Unk_ByteAt5204.h"
#include "main/Unk_CountsReady.h"
#include "main/Unk_BigSlot.h"
#include "main/Unk_CounterC4.h"
#include "main/Unk_Entry47.h"
#include "main/Unk_EntryHolder.h"
#include "main/Unk_PickTable.h"
#include "main/Unk_Rec228.h"
#include "main/Unk_RecList.h"
#include "main/Unk_ModeHolder.h"
#include "main/Unk_ModeBytes.h"
#include "main/Unk_Sink29.h"

extern "C" void sub_main_004719A4(Unk_Loop3Owner *o, u32 a, s32 i);
extern "C" void sub_main_00419AEC(Unk_CounterC4 *c);
extern "C" void sub_main_003A67B0();
extern "C" void sub_main_003917D0(void *a, u32 b);
extern "C" void sub_main_0038CFB8(void *a, u32 b, u32 c);
extern "C" void sub_main_0034CB64(Unk_Entry47 *e);
extern "C" void sub_main_0036DE94(u32 a, u32 *b);

//! 0x00476438 sub_main_00476438
extern "C" void sub_main_00476438(Unk_Loop3Owner *o, u32 a, s32 sel)
{
    if (o->m_unk341) {
        s32 i = 0;
        do {
            if (sel == -1 || sel == i) {
                sub_main_004719A4(o, a, i + 3);
            }
            i = i + 1;
        } while (i < 3);
    }
}

//! 0x00475FB8 sub_main_00475FB8
extern "C" void sub_main_00475FB8(Unk_Loop3Owner *o, u32 a, s32 sel)
{
    if (o->m_unk341) {
        s32 i = 0;
        do {
            if (sel == -1 || sel == i) {
                sub_main_004719A4(o, a, i);
            }
            i = i + 1;
        } while (i < 3);
    }
}

//! 0x0016AC9C sub_main_0016AC9C
extern "C" bool sub_main_0016AC9C(Unk_Holder9c *h)
{
    Unk_Obj22 *o = h->m_unk9c;
    u8 c = 0;
    if (o != 0) {
        c = o->m_unk22;
    }
    return o != 0 && c != 5;
}

//! 0x0016AC80 sub_main_0016AC80
extern "C" bool sub_main_0016AC80(Unk_Holder94 *h)
{
    Unk_Obj22 *o = h->m_unk94;
    u8 c = 0;
    if (o != 0) {
        c = o->m_unk22;
    }
    return o != 0 && c != 5;
}

//! 0x004AC050 sub_main_004AC050
extern "C" u32 sub_main_004AC050(Unk_SlotOwner *o, s32 which)
{
    if (!o->m_unk0c && o->m_unk08 != 0 && which != 0) {
        if (which == 10) {
            return o->m_unk08->m_unk28;
        }
        return o->m_unk08->m_unk2c;
    }
    return 0;
}

//! 0x004E6F30 sub_main_004E6F30
extern "C" u32 sub_main_004E6F30(Unk_TwoFlags *f)
{
    if (!f->m_unk05 && f->m_unk04) {
        return 1;
    }
    return 0;
}

//! 0x004613D0 sub_main_004613D0
extern "C" void sub_main_004613D0(Unk_ByteAt5204 *b, s32 v)
{
    if ((u32)(v - 1) < 0x21) {
        b->m_unk5204 = (u8)v;
    }
}

//! 0x004E78D8 sub_main_004E78D8
extern "C" u32 sub_main_004E78D8(Unk_CountsReady *c)
{
    s32 a = 0;
    if (c->m_unk30) {
        a = c->m_unk3c;
    }
    if (c->m_unk30 && 0 < a && 0 < c->m_unk40) {
        return 1;
    }
    return 0;
}

//! 0x004E7130 sub_main_004E7130
extern "C" u32 sub_main_004E7130(Unk_BigSlot *b)
{
    if (b->m_unke082 && b->m_unke084 != 0) {
        return b->m_unk14;
    }
    return 0;
}

//! 0x00419930 sub_main_00419930
extern "C" void sub_main_00419930(Unk_CounterC4 *c)
{
    sub_main_003A67B0();
    if (!c->m_unkc4) {
        sub_main_00419AEC(c);
    }
    c->m_unkd4 = c->m_unkd4 + 1;
}

//! 0x0047A0DC sub_main_0047A0DC
extern "C" void sub_main_0047A0DC(Unk_Sink29 *s)
{
    if (s->m_unk29) {
        if (!s->m_unk18) {
            sub_main_003917D0(s->m_unk0c, s->m_unk114);
            sub_main_0038CFB8(s->m_unk0c, s->m_unk20, 0);
        }
        s->m_unk18 = true;
    }
}

//! 0x0034B47C sub_main_0034B47C
extern "C" void sub_main_0034B47C(Unk_EntryHolder *h)
{
    if (h->m_unk0c == 1) {
        Unk_Entry47 *e = h->m_unk04[h->m_unk10];
        sub_main_0034CB64(e);
        e->m_unk47 = false;
    }
    h->m_unk0c = 0;
    h->m_unk10 = *h->m_unk08;
}

//! 0x00338360 sub_main_00338360
extern "C" void sub_main_00338360(Unk_PickTable *t)
{
    u8 c = t->m_unk20;
    t->m_unk0c = t->m_unk18[0];
    t->m_unk08 = t->m_unk18[c == 1];
    t->m_unk10 = t->m_unk18[c == 2];
    t->m_unk14 = t->m_unk18[c != 0];
}

//! 0x004E6848 sub_main_004E6848
extern "C" u32 sub_main_004E6848(Unk_RecList *l)
{
    if (l->m_unk04 && l->m_unk24 <= l->m_unk20 && l->m_unk1c < l->m_unk18) {
        Unk_Rec228 *r = l->m_unk14 + l->m_unk1c;
        u8 c = 0;
        if (r != 0) {
            c = r->m_unk21c;
        }
        if (r != 0 && c) {
            return 1;
        }
    }
    return 0;
}

//! 0x004E689C sub_main_004E689C
extern "C" u32 sub_main_004E689C(Unk_RecList *l)
{
    Unk_Rec228 *r;
    if (!l->m_unk04 || l->m_unk20 < l->m_unk24 || l->m_unk18 <= l->m_unk1c
        || (r = l->m_unk14 + l->m_unk1c) == 0 || r->m_unk21c) {
        return 0;
    }
    return 1;
}

//! 0x004CCD24 sub_main_004CCD24
extern "C" s32 sub_main_004CCD24(Unk_ModeHolder *m)
{
    s32 r = -1;
    if (m->m_unk1d == 5 && m->m_unk20 != 0) {
        r = (s8)m->m_unk20->m_unk2c;
    }
    return r;
}

//! 0x0047C188 sub_main_0047C188
extern "C" void sub_main_0047C188(Unk_ModeBytes *m)
{
    s8 c = m->m_unk0a;
    if ((c == 1 || c == 2) || (c == 3 || c == 5)) {
        sub_main_0036DE94(m->m_unk04->m_unk04, &m->m_unk14);
        m->m_unk0b = true;
    }
}
