#include "DllField/Unk_Field36.h"

void f_DllField_0001E38C(void* o, u8 a, u32 b);
void f_DllField_0001DB90(void* o, u8 a, u32 b);
void sub_0044D560(void* o, u32 a, u8 b);
void sub_0045A4C8(void* o, u16 a);
u32 sub_0045AFAC(void* o, u8 a);
void sub_004500C0(u32 a, u16 b, u8 c, u32 d, u32 e);
void sub_003FB710(void* o, u32 a);
void f_DllField_0007E1E0(void* o);
void f_DllField_0007E630(void* o);

// not matched (game keeps the zero in r1 and returns it): DllField:0x0005F054 f_DllField_0005F054
u32 f_DllField_0005F054(void* self, u32* args)
{
    sub_003FE92C()->m_sys0C->m_mgr48->m_obj100->m_13A0.Clear();
    return 0;
}

// not matched (r4/r5 swapped): DllField:0x0005F778 f_DllField_0005F778
u32 f_DllField_0005F778(void* self, u32* args)
{
    u8 a = args[1];
    u32 b = args[2];
    f_DllField_0001E38C(sub_003FE92C()->m_sys0C->m_mgr48->m_obj108, a, b);
    return 0;
}

// not matched (r4/r5 swapped): DllField:0x0005FAB0 f_DllField_0005FAB0
u32 f_DllField_0005FAB0(void* self, u32* args)
{
    u8 a = args[1];
    u32 b = args[2];
    f_DllField_0001DB90(sub_003FE92C()->m_sys0C->m_mgr48->m_obj108, a, b);
    return 0;
}

// not matched (r4/r5 swapped): DllField:0x00058DF0 f_DllField_00058DF0
u32 f_DllField_00058DF0(void* self, u32* args)
{
    u8 b = args[2];
    u32 a = args[1];
    sub_0044D560(sub_003FE92C()->m_sys0C->m_obj1C->m_obj24, a, b);
    return 0;
}

//! DllField:0x0005F7F8 f_DllField_0005F7F8
u32 f_DllField_0005F7F8(void* self, u32* args)
{
    u16 v = args[1];
    sub_0045A4C8(&sub_003FE92C()->m_sys0C->m_obj1C->m_big->m_19DDC, v);
    return 0;
}

//! DllField:0x00062300 f_DllField_00062300
u32 f_DllField_00062300(void* self, u32* args)
{
    u32 v = args[1];
    return sub_0045AFAC(&sub_003FE92C()->m_sys0C->m_obj1C->m_big->m_20400, (u8)v);
}

// not matched (args pair loaded with ldm after add r1,#4): DllField:0x0005D390 f_DllField_0005D390
u32 f_DllField_0005D390(void* self, u32* args)
{
    sub_004500C0(0, (u16)args[1], (u8)args[2], 0, 0);
    return 0;
}

//! DllField:0x0005CA68 f_DllField_0005CA68
u32 f_DllField_0005CA68(Unk_F57Self48* self)
{
    Unk_F36Sys* s = sub_003FE92C();
    Unk_F57Mgr48* m = self->m_mgr48;
    void* o = s->m_obj1C;
    f_DllField_0007E1E0(m->m_obj10C);
    sub_003FB710(o, 0x80);
    return 1;
}

// not matched (r4/r5 swapped): DllField:0x0005890C f_DllField_0005890C
u32 f_DllField_0005890C(Unk_F57Self48* self)
{
    Unk_F36Sys* s = sub_003FE92C();
    if (self->m_mgr48)
        f_DllField_0007E630(self->m_mgr48->m_obj19C);
    sub_003FB710(s->m_obj1C, 1);
    return 1;
}

//! DllField:0x0006D594 f_DllField_0006D594
void f_DllField_0006D594(Unk_F57Arr68* self, u32 idx, u32 a, u8 flag)
{
    Unk_F57FlagB7* p = sub_004C9138(self->m_68[idx], a);
    p->m_B7 = (p->m_B7 & 0xFE) | flag;
}

//! DllField:0x0007412C f_DllField_0007412C
void f_DllField_0007412C(Unk_F57Arr98* self, u32 idx, u32 a, u8 flag)
{
    Unk_F57FlagB7* p = sub_004C9138(self->m_98[idx].m_a, a);
    p->m_B7 = (p->m_B7 & 0xFE) | flag;
}

//! DllField:0x000706AC f_DllField_000706AC
bool f_DllField_000706AC(Unk_F57Has24* self)
{
    if (!self->m_24)
        return true;
    Unk_F57Flags44* f = self->m_24->m_44;
    return f->m_53 && f->m_54;
}

//! DllField:0x00069570 f_DllField_00069570
bool f_DllField_00069570(u32 id)
{
    return id == 14 || id == 15 || id == 16 || id == 17;
}

// not matched (index arithmetic order): DllField:0x00068450 f_DllField_00068450
Unk_F57Ent* f_DllField_00068450(Unk_F57EntTable* self, u32 id)
{
    u32 n = id - 8;
    if (n <= 0xA4) {
        Unk_F57Ent* e = &self->m_ents[n];
        if (e->m_3C)
            return e;
    }
    return 0;
}

// not matched (Vec3 copy via vldm/vstm): DllField:0x0007E790 f_DllField_0007E790
void f_DllField_0007E790(Unk_F57Aim* self, const Unk_F57Vec3* v, u32 a, u32 b, f32 c)
{
    if (v) {
        self->m_90 = 1;
        self->m_84 = *v;
    } else {
        self->m_90 = 0;
    }
    self->m_78 = a;
    self->m_7C = b;
    self->m_80 = c;
}

void Unk_F57Sub13A0::Clear()
{
    m_10 = 0;
}

u32 sub_004EA6EC(void* o, u8 a, u8 b);
void sub_0045E424(void* o, u16 a, u16 b);
void sub_00139DA4(void* o);
void sub_0014EA9C(u32 a, u32 b, u32 c);
void f_DllField_0007E2C0(struct Unk_F57Obj174* o, u8 v);
f32 sub_004DC984(void* o);

// not matched (r4/r5 swapped): DllField:0x0005A4E8 f_DllField_0005A4E8
u32 f_DllField_0005A4E8(void* self, Unk_F57Args* args)
{
    u8 a = args->m_pair.m_a;
    u8 b = args->m_pair.m_b;
    return sub_004EA6EC(&sub_003FE92C()->m_sys0C->m_obj1C->m_big->m_1FFF8, a, b);
}

// not matched (r4/r5 swapped): DllField:0x0005F5C8 f_DllField_0005F5C8
u32 f_DllField_0005F5C8(void* self, Unk_F57Args* args)
{
    u16 a = args->m_pair.m_a;
    u16 b = args->m_pair.m_b;
    sub_0045E424(&sub_003FE92C()->m_sys0C->m_obj1C->m_big->m_1BEB4, a, b);
    return 0;
}

//! DllField:0x0005C8DC f_DllField_0005C8DC
u32 f_DllField_0005C8DC()
{
    Unk_F57Obj174* o = sub_003FE92C()->m_sys0C->m_mgr48->m_obj174;
    if (!o)
        return 0;
    u8 st = o->m_state;
    if (st == 1 || st == 3 || st == 6)
        f_DllField_0007E2C0(o, 7);
    return 0;
}

//! DllField:0x0005F514 f_DllField_0005F514
u32 f_DllField_0005F514(Unk_F57Has44b* self)
{
    Unk_F57Obj138* o = self->m_44->m_90;
    if (o->m_138)
        sub_00139DA4(o->m_138);
    else
        sub_0014EA9C(0, 0, 0);
    o->m_138 = 0;
    return 0;
}

//! DllField:0x0005B2A0 f_DllField_0005B2A0
s32 f_DllField_0005B2A0()
{
    return (s32)sub_004DC984(sub_003FE92C()->m_sys0C->m_mgr48->m_obj164->m_0C) / 18;
}

void sub_003F65CC(void* a, void* b, u32 c);
void sub_003F6194(void* a, void* b, u32 c, u32 d);
void sub_00484018(void* a, u32 b);
void sub_00483034(void* a, void* b, void* c);
void sub_0011F074(u32 a, u32 b, u32 c);
Unk_F57Rec* f_DllUSSecretBase_00004F10(void* o, u16 v);
u32 f_DllUSSecretBase_0000EB04(void* p);
void sub_001E7B54(void* o, u16 v);
void sub_00450F3C(void* o, u32 a, u32 b);
bool sub_0047CDB8(void* o);
void f_DllField_0006CF78(Unk_F57Obj174* o, u32 a, u32 b, u32 c, u32 d);

//! DllField:0x0005CC84 f_DllField_0005CC84
u32 f_DllField_0005CC84(Unk_F57Self48* self)
{
    Unk_F57Holder1C* h = sub_003FE92C()->m_obj1C;
    Unk_F57Obj174* o = self->m_mgr48->m_obj174;
    u32 v = h->m_08;
    if (o->m_state != v)
        f_DllField_0007E2C0(o, (u8)v);
    h->m_08 = 9;
    sub_003FB710(h, 0x20);
    return 1;
}

// not matched (load order): DllField:0x0005B1E8 f_DllField_0005B1E8
u32 f_DllField_0005B1E8(void* self, u32* args)
{
    Unk_F36Sys2* s2 = sub_003FE92C()->m_sys0C;
    Unk_F57Holder1C* h = s2->m_obj1C;
    Unk_F57Mgr48* m = s2->m_mgr48;
    void* p = h->m_obj20;
    void* q = m->m_obj164->m_0C;
    sub_003F65CC(p, q, 1);
    sub_003F6194(p, q, 1, 0);
    return 0;
}

// not matched (order of the pointer math): DllField:0x0005FE6C f_DllField_0005FE6C
u32 f_DllField_0005FE6C(void* self, u32* args)
{
    Unk_F57Mgr48* m = sub_003FE92C()->m_sys0C->m_mgr48;
    Unk_F57Aa0* t = m->m_obj100->m_AA0;
    sub_00484018(&t->m_1A4, 0);
    sub_00483034(&t->m_1A4, t, m->m_obj100);
    return 0;
}

//! DllField:0x000600B8 f_DllField_000600B8
bool f_DllField_000600B8(void* self, u32* args)
{
    u16 v = args[0];
    Unk_F57Secret* o = sub_003FE92C()->m_sys0C->m_mgr48->m_obj1A0;
    if (!o)
        sub_0011F074(0, 0, 0);
    return f_DllUSSecretBase_00004F10(o->m_2C, v) != 0;
}

//! DllField:0x000622B4 f_DllField_000622B4
u32 f_DllField_000622B4(void* self, u32* args)
{
    u16 v = args[1];
    if (v == 0xFFFF)
        sub_0014EA9C(0, 0, 0);
    else
        sub_001E7B54(sub_003FE92C()->m_sys0C->m_obj1C, v);
    return 0;
}

//! DllField:0x00058B2C f_DllField_00058B2C
u32 f_DllField_00058B2C(void* self, u32* args)
{
    u32 a = args[1];
    u32 b = args[2];
    if (b >= 4) {
        sub_0014EA9C(0, 0, 0);
        b = 0;
    }
    sub_00450F3C(sub_003FE92C()->m_obj1C->m_big, a, b);
    return 0;
}

// not matched (branch layout): DllField:0x00070664 f_DllField_00070664
bool f_DllField_00070664(Unk_F57Has24b* self)
{
    Unk_F57Obj24* o = self->m_24;
    if (o && o->m_49) {
        void* p = o->m_44->m_14;
        if (p && sub_0047CDB8(p))
            return true;
    }
    return false;
}

//! DllField:0x00069524 f_DllField_00069524
void f_DllField_00069524(Unk_F57Arr98* self, u32 n)
{
    Unk_F57FlagB7* p = sub_004C9138(self->m_98[0].m_a, 0);
    u32 lo = p->m_B6 & 0xF;
    u32 hi = p->m_B6 & 0xF0;
    p->m_B6 = hi | (n * 3 + lo % 3);
}

void f_DllField_0001DD04(void* o, void* big, u32 a, u8 b, f32 c);
void f_DllField_0001DDC8(void* o, void* big, u32 a, u8 b, f32 c);
void sub_003D0048(void* o, u32 a, u32 b, u32 c, u32 d);
void sub_003D0038(void* o, u32 a);
void* f_DllField_0007E840(void* o);
u32 sub_003B63DC(void* o, u32 a);
void sub_004512CC(void* o, u32 a, u32 b);
void sub_0048E8BC(void* o, u8 id, Unk_F57Vec3* v);
void sub_0048E948(void* o, u8 id, u32 z);

// not matched (see NEXT): DllField:0x000615C8 f_DllField_000615C8
void f_DllField_000615C8(void* self, Unk_F57ArgsF* args)
{
    u32 a = args->m_a;
    u8 b = args->m_b;
    f32 c = args->m_c;
    Unk_F36Sys* s = sub_003FE92C();
    f_DllField_0001DD04(s->m_sys0C->m_mgr48->m_obj108, s->m_obj1C->m_big, a, b, c);
}

// not matched (see NEXT): DllField:0x00062148 f_DllField_00062148
void f_DllField_00062148(void* self, Unk_F57ArgsF* args)
{
    u32 a = args->m_a;
    u8 b = args->m_b;
    f32 c = args->m_c;
    Unk_F36Sys* s = sub_003FE92C();
    f_DllField_0001DDC8(s->m_sys0C->m_mgr48->m_obj108, s->m_obj1C->m_big, a, b, c);
}

// not matched (see NEXT): DllField:0x0005CE00 f_DllField_0005CE00
u32 f_DllField_0005CE00(void* self, u32* args)
{
    bool on = args[1] != 0;
    void* o = f_DllField_0007E840(sub_003FE92C()->m_sys0C->m_obj18);
    sub_003D0048(o, 4, 0, 0, 0);
    sub_003D0038(o, on ? 0 : 4);
    return 0;
}

// not matched (see NEXT): DllField:0x0005C370 f_DllField_0005C370
u32 f_DllField_0005C370(void* self, u32* args)
{
    u32 a = args[1];
    u32 b = args[2];
    if (a >= 8) {
        sub_0014EA9C(0, 0, 0);
        a = 0;
    }
    Unk_F36Sys* s = sub_003FE92C();
    Unk_F57Holder1C* h = s->m_sys0C->m_obj1C;
    Unk_F57Big* big = s->m_obj1C->m_big;
    sub_004512CC(big, a, sub_003B63DC(h->m_obj14, b));
    return 0;
}

// not matched (see NEXT): DllField:0x0005C980 f_DllField_0005C980
u32 f_DllField_0005C980(Unk_F57Self2C* self)
{
    Unk_F57Vec3 v = { 0.0f, 0.0f, 0.0f };
    Unk_F57Holder1C* h = sub_003FE92C()->m_obj1C;
    Unk_F57Obj2C* o = self->m_2C;
    u8 id = o->m_1C;
    sub_0048E8BC(o->m_10, id, &v);
    sub_0048E948(o->m_10, id, 0);
    sub_003FB710(h, 0x100);
    return 1;
}

u32 sub_001E7C1C(void* h);
void sub_0046530C(void* o);
void sub_00400294(void* o);
void sub_0045170C(void* o, u32 a, void* p);
void sub_0045E3A0(void* o);
void sub_0045E3B0(void* o, u16 a, u16 b);
void f_DllUSSecretBase_00004B80(void* o, u16 a, u16 b);

//! DllField:0x0005F080 f_DllField_0005F080
u32 f_DllField_0005F080(void* self, u32* args)
{
    Unk_F36Sys* s = sub_003FE92C();
    Unk_F57Holder1C* h = s->m_sys0C->m_obj1C;
    u32 r = sub_001E7C1C(h);
    if (r == 0)
        return 1;
    if (r == 1) {
        sub_00400294(s);
        return 0;
    }
    sub_0046530C(h->m_obj18);
    return 2;
}

// not matched (load order): DllField:0x0005A880 f_DllField_0005A880
u32 f_DllField_0005A880(void* self, u32* args)
{
    u32 a = args[1];
    if (a >= 8)
        sub_0014EA9C(0, 0, 0);
    Unk_F36Sys* s = sub_003FE92C();
    Unk_F57Holder1C* h = s->m_sys0C->m_obj1C;
    sub_0045170C(s->m_obj1C->m_big, a, &h->m_big->m_129A0);
    return 0;
}

// not matched (r4/r5 swap): DllField:0x0005D340 f_DllField_0005D340
u32 f_DllField_0005D340(void* self, u32* args)
{
    u16 a = args[1];
    u16 b = args[2];
    u32* p = &sub_003FE92C()->m_sys0C->m_obj1C->m_big->m_1BEB4;
    sub_0045E3A0(p);
    sub_0045E3B0(p, b, a);
    return 0;
}

// not matched (r4/r5 swap): DllField:0x0005FD44 f_DllField_0005FD44
u32 f_DllField_0005FD44(void* self, u32* args)
{
    u16 a = args[1];
    u16 b = args[2];
    Unk_F57Secret* o = sub_003FE92C()->m_sys0C->m_mgr48->m_obj1A0;
    if (!o)
        sub_0011F074(0, 0, 0);
    f_DllUSSecretBase_00004B80(o->m_2C, a, b);
    return 0;
}

void sub_003CC0E4(void* o, u16 v);
void sub_004698D8(u32 a, u32 b, void* c, void* d, u32 e);
bool f_DllField_0007C5E8(void* self, u32 a, u32 b);

// not matched (r4/r5 swap): DllField:0x0005FEB8 f_DllField_0005FEB8
u32 f_DllField_0005FEB8(void* self, u32* args)
{
    u16 v = args[1];
    if (v == 0xFFFF) {
        sub_0014EA9C(0, 0, 0);
    } else {
        Unk_F36Sys2* s2 = sub_003FE92C()->m_sys0C;
        Unk_F57Holder1C* h = s2->m_obj1C;
        sub_003CC0E4(s2, v);
        sub_004698D8(0x41, 0, h->m_obj14, h, 0);
    }
    return 0;
}

//! DllField:0x00061BB0 f_DllField_00061BB0
u32 f_DllField_00061BB0(void* self, u32* args)
{
    u16 v = args[1];
    Unk_F57Secret* o = sub_003FE92C()->m_sys0C->m_mgr48->m_obj1A0;
    if (!o)
        sub_0011F074(0, 0, 0);
    Unk_F57Rec* r = f_DllUSSecretBase_00004F10(o->m_2C, v);
    if (r)
        return f_DllUSSecretBase_0000EB04(r->m_4);
    sub_0014EA9C(0, 0, 0);
    return 1;
}

struct Unk_F57Chk;
//! DllField:0x0007C578 f_DllField_0007C578
bool f_DllField_0007C578(Unk_F57Chk* self)
{
    return f_DllField_0007C5E8(self, 2, 0) && f_DllField_0007C5E8(self, 1, 0)
        && f_DllField_0007C5E8(self, 0, 0) && f_DllField_0007C5E8(self, 0, 1);
}

u32 sub_004EA704(void* o);
void sub_004EA6D8(void* o, u8* buf);
u32 sub_004EA70C(void* o);
void sub_00451690(void* o, u32 a, u32 b);

// not matched (r4/r5/r6 allocation): DllField:0x00059AA4 f_DllField_00059AA4
bool f_DllField_00059AA4(void* self, u32* args)
{
    u32 a = args[1];
    Unk_F36Sys* s = sub_003FE92C();
    Unk_F57Big* big0 = s->m_obj1C->m_big;
    Unk_F57Big* big1 = s->m_sys0C->m_obj1C->m_big;
    u32* p = &big1->m_1FFF8;
    u8 buf[0x28];
    if (sub_004EA704(p) == 0xFF)
        return false;
    sub_004EA6D8(p, buf);
    sub_00451690(big0, a, sub_004EA70C(p));
    return true;
}
