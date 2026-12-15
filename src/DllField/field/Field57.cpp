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
