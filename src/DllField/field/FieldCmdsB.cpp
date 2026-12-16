#include "DllField/Unk_Field36.h"
#include "DllField/FieldCmdsB.h"
#include "DllBattle/BtlLeafMisc.h"
#include "DllField/Unk_Sub14E380.h"
Unk_Sub14E380* sub_0014E380();

void sub_00484018(void* o, u32 a);
void sub_00483034(void* o, void* a, void* b);
FieldCmdsBSvc* sub_0012BCA4(u32 a);
void sub_0039C45C(void* o, u32 a);
bool f_DllField_00094DF0(void* o);
FieldCmdsBRes* f_DllField_0008C078(Unk_F57Mgr48* m);
FieldCmdsBEnt* f_DllField_00080314(void* o, u32 id, u32* out, u32 z);
void f_DllField_0008DC1C(void* o, u32 v);
bool f_DllField_0008786C(void* r, u32 id, void* v);
void f_DllField_00090648(void* r, u32 id, void* v);
void sub_00463F28(void* o, u32 v);
void sub_0034824C(FieldCmdsBEnt244* e);
void f_DllField_0009203C(void* o, u32 v);
void sub_0014EA9C(u32 a, u32 b, u32 c);
void sub_0044E2D0(void* o, u32 a, f32 f);
u32 sub_004A7114(void* o, u32 a, u32 b);
void sub_0046542C(void* o);
void sub_00465318(void* o, void* p);
void sub_001E7C9C(void* o, u32 v);

// not matched (reg alloc: game keeps mgr in r6 and reloads obj100): DllField:0x0005FE6C f_DllField_0005FE6C
u32 f_DllField_0005FE6C(void* self, u32* args)
{
    Unk_F57Mgr48* m = sub_003FE92C()->m_sys0C->m_mgr48;
    Unk_F57Aa0* a = m->m_obj100->m_aa0;
    u32* p = &a->m_1a4;
    sub_00484018(p, 0);
    sub_00483034(p, a, m->m_obj100);
    return 0;
}

//! DllField:0x0005B348 f_DllField_0005B348
u32 f_DllField_0005B348(void* self, u32* args)
{
    Unk_F36Sys* s = sub_003FE92C();
    u32 out = 0;
    FieldCmdsBEnt* e = f_DllField_00080314(f_DllField_0008C078(s->m_sys0C->m_mgr48)->m_36c0, 0x28, &out, 0);
    if (!e) return 0;
    sub_0039C45C(e->m_obj, 0);
    return 0;
}

// not matched (mov r1,#1 vs r0 for the flag store): DllField:0x00058940 f_DllField_00058940
u32 f_DllField_00058940(void* self, u32* args)
{
    Unk_F36Sys* s = sub_003FE92C();
    u32 out = 0;
    void* r = f_DllField_0008C078(s->m_sys0C->m_mgr48)->m_36c0;
    FieldCmdsBEnt* e = f_DllField_00080314(r, 0x27, &out, 0);
    if (!e) return 0;
    FieldCmdsBEnt* e2 = e;
    sub_0039C45C(e2->m_obj, 0);
    e2->m_05 = 1;
    f_DllField_0008DC1C(r, out);
    return 0;
}

// not matched (game evaluates the resource arg first and keeps it in r5): DllField:0x0005CB1C f_DllField_0005CB1C
u32 f_DllField_0005CB1C(void* self, u32* args)
{
    Unk_F57Mgr48* m = sub_003FE92C()->m_sys0C->m_mgr48;
    void* r = f_DllField_0008C078(m)->m_36c0;
    return f_DllField_0008786C(r, 0x21, m->m_obj164->m_0c) == 0;
}

// not matched (same as 5CB1C): DllField:0x0005BC58 f_DllField_0005BC58
u32 f_DllField_0005BC58(void* self, u32* args)
{
    Unk_F57Mgr48* m = sub_003FE92C()->m_sys0C->m_mgr48;
    void* r = f_DllField_0008C078(m)->m_36c0;
    return f_DllField_0008786C(r, 0x20, m->m_obj164->m_0c) == 0;
}

// not matched (same as 5CB1C): DllField:0x0005AF80 f_DllField_0005AF80
u32 f_DllField_0005AF80(void* self, u32* args)
{
    Unk_F57Mgr48* m = sub_003FE92C()->m_sys0C->m_mgr48;
    void* r = f_DllField_0008C078(m)->m_36c0;
    return f_DllField_0008786C(r, 0x1f, m->m_obj164->m_0c) == 0;
}

// not matched (same as 5CB1C): DllField:0x000596DC f_DllField_000596DC
u32 f_DllField_000596DC(void* self, u32* args)
{
    Unk_F57Mgr48* m = sub_003FE92C()->m_sys0C->m_mgr48;
    void* r = f_DllField_0008C078(m)->m_36c0;
    f_DllField_00090648(r, 0x21, m->m_obj164->m_0c);
    return 0;
}

//! DllField:0x00058548 f_DllField_00058548
u32 f_DllField_00058548(void* self, s32* args)
{
    s32 v = args[1];
    Unk_F57Big* b = sub_003FE92C()->m_sys0C->m_obj1C->m_big;
    u32* p = &b->m_1fff8;
    if (v > 12)
        v = 12;
    else if (v < 0)
        v = 0;
    sub_00463F28(p, (u8)v);
    return 0;
}

//! DllField:0x0007E99C f_DllField_0007E99C
void f_DllField_0007E99C(FieldCmdsBEntTable* t, u32 idx)
{
    FieldCmdsBEnt244* e = &t->m_ents[idx];
    e->m_78 = 0;
    sub_0034824C(e);
}

//! DllField:0x0007E9B8 f_DllField_0007E9B8
void f_DllField_0007E9B8(void* o, u32 idx)
{
    if (idx < 4)
        f_DllField_0009203C(o, idx + 3);
    else
        sub_0014EA9C(0, 0, 0);
}

// not matched (mov r1,#0 scheduled before vldr): DllField:0x0005CB64 f_DllField_0005CB64
u32 f_DllField_0005CB64(FieldCmdsBSelf1C* self)
{
    sub_0044E2D0(self->m_1c->m_24, 0, 1.0f);
    return 1;
}

// not matched (r4/r5 swapped): DllField:0x000585A4 f_DllField_000585A4
u32 f_DllField_000585A4(void* self, u32* args)
{
    u32 v = args[1];
    void* o = sub_0014E380()->m_1c;
    return sub_004A7114(o, v, (u32)sub_0012BCA4(8));
}

void sub_0041F2B0(void* o, u32 a, u32 b, u32 c);
void sub_0041F064(void* o, u32 a, u32 b, u32 c, u32 d);
extern "C" u32 data_DllField_000FAB48[4];
void f_DllField_0006D1EC(FieldCmdsBLoop* o, u32 a, u32 b, u32 c);

// not matched (scheduling of the prologue (mov ip,r2 first)): DllField:0x00069378 f_DllField_00069378
u32 f_DllField_00069378(FieldCmdsBRec20* recs, u32 idx, u32 arg, u32 extra)
{
    FieldCmdsBRec20* r = &recs[idx];
    void* o = recs->m_00;
    if (r->m_08) {
        sub_0041F2B0(o, arg, 0, 0);
        return 0;
    }
    sub_0041F064(o, idx, arg, 0, 0);
    return 1;
}

// not matched (r4/r5 swapped, zero register shared): DllField:0x0006A44C f_DllField_0006A44C
void f_DllField_0006A44C(FieldCmdsBLoop* self)
{
    self->m_b0 |= 0x1000;
    self->m_a0 = 0;
    for (u32 i = 0; i < 4; i++)
        f_DllField_0006D1EC(self, self->m_74, data_DllField_000FAB48[i], 0);
    self->m_9c = 0;
}

u32 sub_004D857C(void* o);
extern "C" u16 data_DllField_000F8104[10];

//! DllField:0x0005A520 f_DllField_0005A520
u32 f_DllField_0005A520(void* self, u32* args)
{
    bool flag = args[1] != 0;
    u32 v = sub_004D857C(sub_003FE92C()->m_sys0C->m_obj1C->m_190);
    if (flag)
        return 0xAD;
    if (v >= 10) {
        sub_0014EA9C(0, 0, 0);
        return 0xAD;
    }
    return data_DllField_000F8104[v];
}

bool sub_0016B670(void* o);
void sub_0014D580(void* o, u32 a);
void sub_0011DA9C(void* o, u32 a, u32 b);
void sub_0011DA70(void* o, u32 a, u32 b);

//! DllField:0x00068E78 f_DllField_00068E78
void f_DllField_00068E78(FieldCmdsB28* self, u32 idx)
{
    if (sub_0016B670(self->m_28))
        sub_0014D580(self->m_28, idx);
    sub_0011DA9C(self->m_28, idx, 1);
    sub_00111AF4(static_cast<Unk_DllBattle_Obj8*>(self->m_28), idx, 0.0f);
    sub_0011DA70(self->m_28, idx, 1);
}

//! DllField:0x0005F0D0 f_DllField_0005F0D0
u32 f_DllField_0005F0D0(void* self, u32* args)
{
    Unk_F36Sys* s = sub_003FE92C();
    FieldCmdsBSvc* svc = sub_0012BCA4(8);
    Unk_F57Holder1C* h = s->m_sys0C->m_obj1C;
    void* o = h->m_obj18;
    sub_0046542C(o);
    sub_00465318(o, &h->m_big->m_eb0);
    sub_001E7C9C(h, svc->vf13());
    return 0;
}

void* f_DllField_0007E840(void* o);
void sub_003D0048(void* o, u32 a, u32 b, u32 c, u32 d);
void sub_003D0038(void* o, u32 a);

// not matched (one instruction short, zero register shape): DllField:0x0005CE00 f_DllField_0005CE00
u32 f_DllField_0005CE00(void* self, u32* args)
{
    bool flag = args[1] != 0;
    void* o = f_DllField_0007E840(sub_003FE92C()->m_sys0C->m_obj18);
    sub_003D0048(o, 4, 0, 0, 0);
    sub_003D0038(o, flag ? 0 : 4);
    return 0;
}

bool sub_0034D818(void* o);

// not matched (register allocation only: game has this/best/bestVal in r6/r8/r7): DllField:0x0007E8A4 f_DllField_0007E8A4
u32 f_DllField_0007E8A4(FieldCmdsBSlotTable* t)
{
    s32 best = -1;
    s32 bestVal = 0;
    for (s32 i = 0; i < 5; i++) {
        if (sub_0034D818(&t->m_slots[i].m_00) && t->m_slots[i].m_80 > bestVal) {
            best = i;
            bestVal = t->m_slots[i].m_80;
        }
    }
    if (best < 0)
        return 0xE;
    return t->m_slots[best].m_1c;
}
