#include "proto/sub_004C9138.h"
#include "Unk_main_small_00353EDC.h"
#include "proto/sub_main_0015EBE0.h"
#include "proto/sub_00356324.h"
#include "proto/sub_001F5DF8.h"
#include "proto/sub_002FFAAC.h"
#include "DllBattle/BtlLeafMisc.h"

//! 0x00362814 sub_00362814
void sub_00362814(Unk_main_00362814Obj *o, int row, u8 v) {
    o->m_rows[row * 8 + 5] = v;
}

//! 0x0037037C sub_0037037C
void sub_0037037C(Unk_main_0037037CObj *o, int i, int bit) {
    o->m_flags[i] |= 1u << bit;
}

//! 0x00370510 sub_00370510
void sub_00370510(Unk_main_0037037CObj *o, int i, int bit) {
    o->m_flags[i] &= ~(1u << bit);
}

//! 0x00371F38 sub_00371F38
void sub_00371F38(Unk_main_00371F38Obj *o, u32 v) {
    Unk_main_Flags9c *p = o->m_4;
    p->m_9c = (p->m_9c & ~4) | (v << 2);
}

//! 0x00371F50 sub_00371F50
void sub_00371F50(Unk_main_00371F38Obj *o, int v) {
    Unk_main_Flags9c *p = o->m_4;
    if (v)
        p->m_b8 = 1;
    else
        p->m_b8 = 0;
}

//! 0x00365E4C sub_00365E4C
void sub_00365E4C(Unk_main_00365E4CObj *o, int v) {
    o->m_2c = v == 0 ? 0.1f : 0.05f;
}

extern u32 sub_0045079C(void *, u32, u32, u32, u32);
extern u32 sub_004506F0(void *, u32, Unk_main_vtable_005DE400 *, u32, u32);
extern void *sub_00395B48(void *);
extern void *sub_00138D54(void *);
extern void *sub_0012BAEC(void *);
extern void sub_00129108(void *, void *);

//! 0x0035F938 sub_0035F938
void sub_0035F938(const Unk_main_0035F938Obj *o, u16 *a, u16 *b, u16 *c) {
    *a = o->m_1da[0];
    *b = o->m_1da[1];
    *c = o->m_1da[2];
}

//! 0x00361FFC sub_00361FFC
u32 sub_00361FFC(Unk_main_vtable_005DCC80_Target *o, u32 a, u32 b, u32 c, u32 d) {
    return sub_0045079C(o->m_30, a, b, c, d);
}

//! 0x00362014 sub_00362014
u32 sub_00362014(Unk_main_vtable_005DCC80_Target *o, u32 a, u32 b, u32 c, u32 d) {
    return sub_004506F0(o->m_30, a, o->m_28, b, c);
}

//! 0x0036F4EC sub_0036F4EC
Unk_main_0036F4ECObj *sub_0036F4EC(Unk_main_0036F4ECObj *o) {
    void **p = &o->m_4;
    sub_001F5DF8(*p);
    *p = 0;
    return o;
}

//! 0x00372000 sub_00372000
Unk_main_0036F4ECObj *sub_00372000(Unk_main_0036F4ECObj *o) {
    if (o->m_4 != 0)
        sub_00138D54(o);
    return o;
}

//! 0x00364BA0 sub_00364BA0
void sub_00364BA0(Unk_main_0036F4ECObj *o) {
    if (o->m_4 != 0)
        sub_002FFAAC(sub_00395B48(o->m_4));
}

//! 0x00369A20 sub_00369A20
void sub_00369A20(void *o) {
    void *r = sub_0012BAEC(o);
    sub_00129108(r, o);
}

extern void sub_00139DA4(void *);

//! 0x003564E8 sub_003564E8
void sub_003564E8(Unk_main_LytHolder *o, u8 v) {
    if (o->m_4 == 0)
        return;
    static_cast<Unk_main_LytPane*>(sub_004C9138(o->m_4, o->m_78))->m_b4 = v;
}

//! 0x00363198 sub_00363198
void sub_00363198(Unk_main_LytHolder *o, int row, u32 id, const Unk_main_V2 *v) {
    Unk_main_LytPane* p = static_cast<Unk_main_LytPane*>(sub_004C9138(o->m_rows[row].m_pane, id));
    p->m_48 = *v;
}

//! 0x00366324 sub_00366324
Unk_main_VObj *sub_00366324(Unk_main_VObj *o) {
    if (o->m_0 != 0)
        o->m_0->vf1();
    return o;
}

//! 0x0036B7D8 sub_0036B7D8
Unk_main_0036B7D8Obj *sub_0036B7D8(Unk_main_0036B7D8Obj *o) {
    if (o->m_10 != 0) {
        sub_00139DA4(o->m_10);
        o->m_10 = 0;
    }
    return o;
}

//! 0x00358AF0 sub_00358AF0
void sub_00358AF0(Unk_main_LytHolder *o, u32 id, const Unk_main_V3 *v) {
    Unk_main_LytPane* p = static_cast<Unk_main_LytPane*>(sub_004C9138(o->m_4, id));
    if (p != 0) {
        p->m_28 = *v;
        p->m_b7 &= 0xcf;
    }
}

//! 0x003631C8 sub_003631C8
void sub_003631C8(Unk_main_LytHolder *o, int row, u32 id, const Unk_main_V2 *v) {
    Unk_main_LytPane* p = static_cast<Unk_main_LytPane*>(sub_004C9138(o->m_rows[row].m_pane, id));
    p->m_40 = *v;
    p->m_b7 &= 0xcf;
}

//! 0x003717FC sub_003717FC
void sub_003717FC(Unk_main_003717FCObj *o, u32 a, u32 b, u8 c) {
    Unk_main_Node *n = o->m_178;
    n->m_c4 = 2;
    if (a != 0) {
        n->m_cc = a;
        n->m_c8 = c;
    }
    if (b != 0) {
        n->m_d4 = b;
        n->m_ca = c;
    }
}

//! 0x0035DA00 sub_0035DA00
void sub_0035DA00(Unk_main_Ptr4 *o) {
    for (u32 i = 0; i < 4; i++) {
        if (o->m_p[i] != 0)
            sub_00139DA4(o->m_p[i]);
        o->m_p[i] = 0;
    }
}

extern void sub_0012A10C(void *, u32);
extern void sub_003016E0(void *, u32);

//! 0x00365234 sub_00365234
void sub_00365234(void *unused, Unk_main_LytHolder *h, u32 id, const Unk_main_V3 *v) {
    Unk_main_LytPane* p = static_cast<Unk_main_LytPane*>(sub_004C9138(h, id));
    if (p != 0) {
        p->m_28 = *v;
        p->m_b7 &= 0xcf;
    }
}

//! 0x00365C1C sub_00365C1C
void sub_00365C1C(void *unused, Unk_main_LytHolder *h, u32 id, const Unk_main_V3 *v) {
    Unk_main_LytPane* p = static_cast<Unk_main_LytPane*>(sub_004C9138(h, id));
    if (p != 0) {
        p->m_34 = *v;
        p->m_b7 &= 0xcf;
    }
}

//! 0x0037189C sub_0037189C
void sub_0037189C(void *unused, u32 v) {
    Unk_main_Ctl *c = data_006173F0.m_d0;
    c->m_1c = v;
    sub_0012A10C(c, 0);
    c->m_1 = 0;
}


extern void sub_0038E7C8(void *);
extern void sub_0038D060(void *);

//! 0x00364DE8 sub_00364DE8
void sub_00364DE8(Unk_main_00364DE8Obj *o) {
    if (o->m_28 == 1) {
        sub_0038E7C8(o->m_38);
        o->m_28 = 0;
    }
    sub_0038D060(o->m_38);
    o->m_24 = 0;
}

//! 0x00364E2C sub_00364E2C
void sub_00364E2C(Unk_main_ArrHolder *o, Unk_main_HeapHolder *h, u32 n) {
    o->m_44 = n;
    o->m_40 = (Unk_main_Elem24 *)sub_00123574(n * sizeof(Unk_main_Elem24), h->m_4);
    sub_main_0015EBE0(o->m_40, o->m_44 * sizeof(Unk_main_Elem24));
}

//! 0x00364E60 sub_00364E60
void sub_00364E60(Unk_main_ArrHolder *o, Unk_main_HeapHolder *h, u32 n) {
    o->m_44 = n;
    o->m_48 = (Unk_main_Elem28 *)sub_00123574(n * sizeof(Unk_main_Elem28), h->m_4);
    sub_main_0015EBE0(o->m_48, o->m_44 * sizeof(Unk_main_Elem28));
}

extern u32 sub_0016B670(void *, u32);
extern f32 sub_004C8B20(void *, u32);
extern f32 sub_004C8E40(void *, u32);
#include "proto/sub_0011DA70.h"
extern void sub_0014EA9C(u32, u32, u32);
extern u32 sub_004C7224(void *, void *);
extern void sub_00371F80(void *);
extern void sub_003A6B3C(void *);

//! 0x00365388 sub_00365388
void sub_00365388(Unk_main_Pair2 *o) {
    for (u32 i = 0; i < 2; i++) {
        if (o->m_p[i] != 0) {
            o->m_p[i]->vf1();
            o->m_p[i] = 0;
        }
    }
}

//! 0x003631FC sub_003631FC
void sub_003631FC(Unk_main_0036527Obj *o) {
    for (u32 i = 0; i < o->m_count; i++) {
        if (o->m_rows[i].m_pane != 0)
            sub_00371F80(o->m_rows[i].m_pane);
    }
}

//! 0x00365460 sub_00365460
f32 sub_00365460(void *unused, void *h, u32 id) {
    if (sub_0016B670(h, id) == 0)
        return 0.0f;
    return sub_004C8B20(h, id);
}

//! 0x00365568 sub_00365568
f32 sub_00365568(void *unused, void *h, u32 id) {
    if (sub_0016B670(h, id) == 0)
        return 0.0f;
    return sub_004C8E40(h, id);
}

//! 0x003652A0 sub_003652A0
void sub_003652A0(void *unused, void *h, u32 id, u32 v) {
    if (sub_0016B670(h, id) != 0)
        sub_0011DA70(static_cast<Unk_DllBattle_Obj8*>(h), id, v);
}

//! 0x00365424 sub_00365424
void sub_00365424(void *unused, void *h, u32 id) {
    Unk_main_LytPane* p = static_cast<Unk_main_LytPane*>(sub_004C9138(h, id));
    if (p != 0) {
        p->m_b7 &= 0xfe;
        return;
    }
    sub_0014EA9C(0, 0, 0);
}

//! 0x00367270 sub_00367270
u32 sub_00367270(Unk_main_Quad *o) {
    if (sub_004C7224(o->m_0, o->m_4) != 0 && sub_004C7224(o->m_0, &o->m_c) != 0)
        return 1;
    return 0;
}

//! 0x003627CC sub_003627CC
void sub_003627CC(Unk_main_0036Cleanup *o) {
    if (o->m_34 != 0) {
        sub_003A6B3C(o->m_34);
        if (o->m_34 != 0)
            o->m_34->vf1();
        o->m_34 = 0;
    }
}

extern u32 sub_004C8AD4(void *, u32);

//! 0x00365CF8 sub_00365CF8
Unk_main_Pair2 *sub_00365CF8(Unk_main_Pair2 *o) {
    for (u32 i = 0; i < 2; i++) {
        if (o->m_p[i] != 0) {
            o->m_p[i]->vf1();
            o->m_p[i] = 0;
        }
    }
    return o;
}

//! 0x0035E5D8 sub_0035E5D8
Unk_main_Twin *sub_0035E5D8(Unk_main_Twin *o) {
    if (o->m_4 != 0)
        o->m_4->vf1();
    if (o->m_0 != 0)
        o->m_0->vf1();
    return o;
}

//! 0x003613D0 sub_003613D0
void sub_003613D0(Unk_main_LytHolder *o, int row, u32 id, const Unk_main_V3 *v) {
    u32 i = id;
    Unk_main_LytPane* p = static_cast<Unk_main_LytPane*>(sub_004C9138(o->m_rows[row].m_pane, i));
    if (p != 0) {
        p->m_28 = *v;
        p->m_b7 &= 0xcf;
    }
}

//! 0x00361620 sub_00361620
u32 sub_00361620(Unk_main_LytHolder *o, int row, u32 id) {
    u32 a = id;
    void *r = o->m_rows[row].m_pane;
    u32 ret = 0;
    if (sub_0016B670(r, a) != 0)
        ret = sub_004C8AD4(r, a) ^ 1;
    return ret;
}

//! 0x003652DC sub_003652DC
void sub_003652DC(void *unused, void *h, u32 id) {
    Unk_main_LytPane* p = static_cast<Unk_main_LytPane*>(sub_004C9138(h, id));
    if (p != 0) {
        p->m_b7 = (p->m_b7 & 0xfe) | 1;
        return;
    }
    sub_0014EA9C(0, 0, 0);
}

//! 0x0036549C sub_0036549C
void sub_0036549C(void *unused, void *h, u32 id, u32 v) {
    if (sub_0016B670(h, id) != 0)
        sub_00111AF4(static_cast<Unk_DllBattle_Obj8*>(h), id, (f32)v);
}

//! 0x003616B0 sub_003616B0
void sub_003616B0(Unk_main_LytHolder *o, int row, u32 id, u8 v) {
    u32 i = id;
    u8 vv = v;
    Unk_main_LytPane* p = static_cast<Unk_main_LytPane*>(sub_004C9138(o->m_rows[row].m_pane, i));
    if (p)
        p->m_b4 = vv;
}

//! 0x003615FC sub_003615FC
u32 sub_003615FC(Unk_main_LytHolder *o, int row, u32 id) {
    u32 i = id;
    Unk_main_LytPane* p = static_cast<Unk_main_LytPane*>(sub_004C9138(o->m_rows[row].m_pane, i));
    if (p)
        return p->m_b4;
    return 0;
}

extern void sub_0012AAA0(void *, u32, u32);
extern u32 sub_0012FA94(void *, u32);
extern void sub_0014D098(void *, void *, u32, u32, u32);

//! 0x00371778 sub_00371778
void sub_00371778(Unk_main_003717FCObj *o, u32 a, u32 b, u32 c, u8 d) {
    Unk_main_Node *n = o->m_178;
    n->m_c4 = 1;
    if (a != 0) {
        n->m_cc = a;
        n->m_c8 = d;
    }
    if (b != 0) {
        n->m_d0 = b;
        n->m_c9 = d;
    }
    if (c != 0) {
        n->m_d4 = c;
        n->m_ca = d;
    }
}

//! 0x00371824 sub_00371824
void sub_00371824(Unk_main_003717FCObj *o, u32 a, u32 b, u32 c, u8 d) {
    Unk_main_Node *n = o->m_178;
    n->m_c4 = 2;
    if (a != 0) {
        n->m_cc = a;
        n->m_c8 = d;
    }
    if (b != 0) {
        n->m_d0 = b;
        n->m_c9 = d;
    }
    if (c != 0) {
        n->m_d4 = c;
        n->m_ca = d;
    }
}

//! 0x003654DC sub_003654DC
void sub_003654DC(void *unused, void *h, u32 id, u32 v) {
    Unk_main_LytPane* p = static_cast<Unk_main_LytPane*>(sub_004C9138(h, id));
    if (p != 0) {
        p->m_b7 = (p->m_b7 & 0xfe) | v;
        return;
    }
    sub_0014EA9C(0, 0, 0);
}

//! 0x003606D0 sub_003606D0
void sub_003606D0(Unk_main_Slots *o) {
    for (u32 i = 0; i < 20; i++) {
        Unk_main_Slot20 *s = &o->m_slots[i];
        if (s->m_c == 0)
            break;
        s->m_e = 1;
        s->m_f = 0;
    }
}

//! 0x00362C58 sub_00362C58
void sub_00362C58(Unk_main_0036Arr *o, u32 v) {
    for (u32 i = 0; i < o->m_24; i++)
        sub_0012AAA0(o->m_8, o->m_c[i], v);
}

//! 0x00374F08 sub_00374F08
u32 sub_00374F08(Unk_main_ElemHolder *o, int idx, u32 v) {
    Unk_main_ElemTab *t = o->m_4;
    if (t == 0 || idx < 0 || t->m_6 <= idx || t->m_4 != 0)
        return 0;
    t->m_8[idx] = v;
    return 1;
}

//! 0x0035744C sub_0035744C
void sub_0035744C(Unk_main_0035744COb *o, void *x) {
    u32 a = sub_0012FA94(x, 0);
    u32 b = sub_0012FA94(x, 2);
    sub_0014D098(o->m_1c, x, 0, a, b);
}

extern u32 sub_003560F0(void *);
extern void sub_00355F38(void *, u32);
extern u32 sub_0013F8DC(void *);
extern void sub_00370D2C(Unk_main_SubState *, u32);
extern Unk_main_LytPaneD8 *sub_004C8CE0(void *, u32);

//! 0x0036E57C sub_0036E57C
void sub_0036E57C(Unk_main_Callback *o) {
    if (o->m_50 != 0)
        o->m_28->vf3();
    if (o->m_44 != 0)
        o->m_44(o->m_4c, o->m_48);
}

//! 0x00371518 sub_00371518
void sub_00371518(u32 mode, u32 arg) {
    u32 m = mode;
    Unk_main_Pair38 *g = data_0062F830;
    if (m == 0 || m == 2)
        sub_00370D2C(g->m_38[0], arg);
    if (m == 1 || m == 2)
        sub_00370D2C(g->m_38[1], arg);
    g->m_40 = 0;
    g->m_44 = 0;
}

//! 0x00361A10 sub_00361A10
void sub_00361A10(Unk_main_LytHolder *o, int row, u32 id, u32 v) {
    u32 i = id;
    u32 vv = v;
    Unk_main_LytPane* p = static_cast<Unk_main_LytPane*>(sub_004C9138(o->m_rows[row].m_pane, i));
    if (p != 0) {
        p->m_b7 = (p->m_b7 & 0xfe) | vv;
        return;
    }
    sub_0014EA9C(0, 0, 0);
}

//! 0x00361E68 sub_00361E68
u32 sub_00361E68(Unk_main_Owner38 *o) {
    if (o->m_38 != 0) {
        if (sub_003560F0(o->m_38) != 0)
            return 0;
        if (o->m_38 != 0)
            o->m_38->vf1();
        o->m_38 = 0;
    }
    return 1;
}

//! 0x0036ECC4 sub_0036ECC4
u32 sub_0036ECC4(Unk_main_OwnerC *o) {
    if (o->m_c != 0) {
        if (sub_0013F8DC(o->m_c) != 0)
            return 1;
        if (o->m_c != 0) {
            o->m_c->vf1();
            o->m_c = 0;
        }
    }
    return 0;
}

//! 0x00361660 sub_00361660
u32 sub_00361660(Unk_main_00361660Obj *o) {
    u32 v = o->m_34->vf5();
    if (o->m_38 != 0 && sub_00356324(o->m_38) == 0)
        sub_00355F38(o->m_38, v == 2);
    return v;
}

// 0x00362828: differs by 3 words (r4/r5 roles), left unmatched
//! 0x00362828 sub_00362828
void sub_00362828(Unk_main_LytHolder *o, int row, u32 id, const u32 *a, const u32 *b) {
    u32 i = id;
    const u32 *bb = b;
    Unk_main_LytPaneD8 *p = sub_004C8CE0(o->m_rows[row].m_pane, i);
    if (p != 0) {
        p->m_d8 = *a;
        p->m_dc = *bb;
        return;
    }
    sub_0014EA9C(0, 0, 0);
}
